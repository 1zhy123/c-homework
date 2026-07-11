/*
 * 电子时钟 - VS2022 Windows x64 版本

 * 操作说明：
 *   TAB   - 移动光标（在 时/分/秒 之间切换）
 *   ↑ UP  - 当前光标所在时间项 +1
 *   ↓DOWN - 当前光标所在时间项 -1
 *   ESC   - 退出程序
 */

#define _CRT_SECURE_NO_WARNINGS
#include <windows.h>
#include <math.h>
#include <stdio.h>

#pragma comment(lib, "gdi32.lib")
#pragma comment(lib, "user32.lib")

 /* ── 常量定义 ── */
#define PI          3.1415926

/* 窗口客户区尺寸（对应原 BGI 640×480 坐标系） */
#define WIN_W       640
#define WIN_H       480

/* 圆心在客户区的坐标（原代码：(451, 200)） */
#define CX          451
#define CY          200

/* 定时器 ID */
#define TIMER_CLOCK  1

/* 自定义消息：通知主窗口重绘 */
#define WM_UPDATECLOCK  (WM_USER + 1)

/* ── 全局变量 ── */
static HWND  g_hwnd = NULL;
static int   g_cursor = 1;   /* 当前光标位置：1=时，2=分，3=秒 */
static BOOL  g_quit = FALSE;

/* 当前显示的时/分/秒（用于判断是否需要重绘指针） */
static int   g_dispH = -1, g_dispM = -1, g_dispS = -1;

/* 离屏位图（双缓冲） */
static HDC    g_memDC = NULL;
static HBITMAP g_memBmp = NULL;
static int    g_bmpW = 0, g_bmpH = 0;

/* ── 工具函数 ── */

/* 获取系统当前时间 */
static void GetCurTime(int* h, int* m, int* s)
{
    SYSTEMTIME st;
    GetLocalTime(&st);
    *h = st.wHour;
    *m = st.wMinute;
    *s = st.wSecond;
}

/* 设置系统时间（需管理员权限） */
static void SetCurTime(int h, int m, int s)
{
    SYSTEMTIME st;
    GetLocalTime(&st);
    st.wHour = (WORD)h;
    st.wMinute = (WORD)m;
    st.wSecond = (WORD)s;
    SetLocalTime(&st);
}

/* 在 memDC 上用 GDI 绘制整个时钟画面 */
static void DrawClock(HDC hdc, int cw, int ch)
{
    int h, m, s;
    GetCurTime(&h, &m, &s);

    /* ── 背景 ── */
    HBRUSH bgBrush = CreateSolidBrush(RGB(0, 0, 0));
    RECT rc = { 0, 0, cw, ch };
    FillRect(hdc, &rc, bgBrush);
    DeleteObject(bgBrush);

    /* ── 画笔辅助宏 ── */
    /* 用法: SET_PEN(color, width)  */
#define SET_PEN(c, w) \
        { HPEN _p = CreatePen(PS_SOLID, w, c); \
          HPEN _op = (HPEN)SelectObject(hdc, _p); \
          DeleteObject(_op); }

    /* ── 主框架（颜色 9 ≈ 亮蓝）── */
    SET_PEN(RGB(0, 0, 255), 3);
    /* 四条主边线 */
    MoveToEx(hdc, 82, 430, NULL); LineTo(hdc, 558, 430);
    MoveToEx(hdc, 70, 62, NULL); LineTo(hdc, 70, 418);
    MoveToEx(hdc, 82, 50, NULL); LineTo(hdc, 558, 50);
    MoveToEx(hdc, 570, 62, NULL); LineTo(hdc, 570, 418);
    MoveToEx(hdc, 70, 62, NULL); LineTo(hdc, 570, 62);
    MoveToEx(hdc, 76, 56, NULL); LineTo(hdc, 297, 56);
    MoveToEx(hdc, 340, 56, NULL); LineTo(hdc, 564, 56);
    /* 四角弧线（用 Arc 模拟 BGI arc） */
    /* BGI arc(cx,cy,start,end,r) → GDI Arc(left,top,right,bottom, xs,ys, xe,ye) */
    /* 左上角：圆心(82,62) r=12  90°~180° */
    Arc(hdc, 82 - 12, 62 - 12, 82 + 12, 62 + 12, 82, 62 - 12, 82 - 12, 62);
    /* 右上角：圆心(558,62) r=12  0°~90° */
    Arc(hdc, 558 - 12, 62 - 12, 558 + 12, 62 + 12, 558 + 12, 62, 558, 62 - 12);
    /* 左下角：圆心(82,418) r=12 180°~270° */
    Arc(hdc, 82 - 12, 418 - 12, 82 + 12, 418 + 12, 82 - 12, 418, 82, 418 + 12);
    /* 右下角：圆心(558,418) r=12 270°~360° */
    Arc(hdc, 558 - 12, 418 - 12, 558 + 12, 418 + 12, 558, 418 + 12, 558 + 12, 418);

    /* ── 标题 "CLOCK"（颜色 15 ≈ 白）── */
    SetTextColor(hdc, RGB(255, 255, 255));
    SetBkMode(hdc, TRANSPARENT);
    TextOutA(hdc, 300, 53, "CLOCK", 5);

    /* ── 右侧模拟时钟矩形框（颜色 7 ≈ 浅灰）── */
    SET_PEN(RGB(192, 192, 192), 1);
    {
        HBRUSH nb = (HBRUSH)GetStockObject(NULL_BRUSH);
        HBRUSH ob = (HBRUSH)SelectObject(hdc, nb);
        Rectangle(hdc, 342, 72, 560, 360);
        SelectObject(hdc, ob);
    }

    /* 模拟时钟标题 */
    SetTextColor(hdc, RGB(255, 255, 255));
    TextOutA(hdc, 433, 75, "CLOCK", 5);

    /* ── 数字时钟外框（颜色 7）── */
    SET_PEN(RGB(192, 192, 192), 1);
    MoveToEx(hdc, 392, 310, NULL); LineTo(hdc, 510, 310);
    MoveToEx(hdc, 392, 330, NULL); LineTo(hdc, 510, 330);
    /* 左弧 Arc: 圆心(392,320) r=10  90°~270° */
    Arc(hdc, 392 - 10, 320 - 10, 392 + 10, 320 + 10, 392, 320 - 10, 392, 320 + 10);
    /* 右弧 Arc: 圆心(510,320) r=10 270°~90° */
    Arc(hdc, 510 - 10, 320 - 10, 510 + 10, 320 + 10, 510, 320 + 10, 510, 320 - 10);

    /* ── 分隔圆点（颜色 5 ≈ 品红）── */
    {
        HBRUSH dotBrush = CreateSolidBrush(RGB(128, 0, 128));
        HBRUSH ob = (HBRUSH)SelectObject(hdc, dotBrush);
        SET_PEN(RGB(128, 0, 128), 1);
        int xi, yj;
        for (xi = 431; xi <= 470; xi += 39)
            for (yj = 317; yj <= 324; yj += 7)
                Ellipse(hdc, xi - 2, yj - 2, xi + 2, yj + 2);
        SelectObject(hdc, ob);
        DeleteObject(dotBrush);
    }

    /* ── 12个小时刻度圆点（颜色 15）── */
    {
        HBRUSH wb = CreateSolidBrush(RGB(255, 255, 255));
        HBRUSH ob = (HBRUSH)SelectObject(hdc, wb);
        SET_PEN(RGB(255, 255, 255), 1);
        for (int i = 0; i <= 11; i++) {
            double ang = i * 30.0 * PI / 180.0; /* 每30°一个刻度 */
            int px = (int)(100 * sin(ang) + CX);
            int py = (int)(CY - 100 * cos(ang));
            Ellipse(hdc, px - 2, py - 2, px + 2, py + 2);
        }
        SelectObject(hdc, ob);
        DeleteObject(wb);
    }

    /* ── 60个分秒刻度圆点（颜色 7，细线，小圆）── */
    {
        HBRUSH gb = CreateSolidBrush(RGB(160, 160, 160));
        HBRUSH ob = (HBRUSH)SelectObject(hdc, gb);
        SET_PEN(RGB(160, 160, 160), 1);
        for (int i = 0; i <= 59; i++) {
            double ang = i * 6.0 * PI / 180.0;
            int px = (int)(100 * sin(ang) + CX);
            int py = (int)(CY - 100 * cos(ang));
            Ellipse(hdc, px - 1, py - 1, px + 1, py + 1);
        }
        SelectObject(hdc, ob);
        DeleteObject(gb);
    }

    /* ── 左侧帮助信息 ── */
    SetTextColor(hdc, RGB(255, 0, 0));
    TextOutA(hdc, 184, 125, "HELP", 4);
    SetTextColor(hdc, RGB(255, 255, 255));
    TextOutA(hdc, 182, 125, "HELP", 4);
    SetTextColor(hdc, RGB(128, 0, 128));
    TextOutA(hdc, 140, 185, "TAB : Cursor move", 17);
    TextOutA(hdc, 140, 225, "UP  : Time ++", 13);
    TextOutA(hdc, 140, 265, "DOWN: Time --", 13);
    TextOutA(hdc, 140, 305, "ESC : Quit system!", 18);
    TextOutA(hdc, 140, 345, "Version : 2.0", 13);
    SetTextColor(hdc, RGB(255, 0, 0));
    TextOutA(hdc, 120, 400, "Nothing is more important than time!", 36);

    /* ── 时针（长 50）── */
    {
        double ang_h = ((h % 12) * 60.0 + m) / 360.0 * PI * 2;
        int hx = (int)(50 * sin(ang_h) + CX);
        int hy = (int)(CY - 50 * cos(ang_h));
        HPEN hp = CreatePen(PS_SOLID, 3, RGB(255, 255, 255));
        HPEN op = (HPEN)SelectObject(hdc, hp);
        MoveToEx(hdc, CX, CY, NULL);
        LineTo(hdc, hx, hy);
        SelectObject(hdc, op);
        DeleteObject(hp);
    }

    /* ── 分针（长 80）── */
    {
        double ang_m = m / 30.0 * PI;
        int mx = (int)(80 * sin(ang_m) + CX);
        int my = (int)(CY - 80 * cos(ang_m));
        HPEN mp = CreatePen(PS_SOLID, 2, RGB(255, 255, 255));
        HPEN op = (HPEN)SelectObject(hdc, mp);
        MoveToEx(hdc, CX, CY, NULL);
        LineTo(hdc, mx, my);
        SelectObject(hdc, op);
        DeleteObject(mp);
    }

    /* ── 秒针（长 98，淡红）── */
    {
        double ang_s = s / 30.0 * PI;
        int sx = (int)(98 * sin(ang_s) + CX);
        int sy = (int)(CY - 98 * cos(ang_s));
        HPEN sp = CreatePen(PS_SOLID, 1, RGB(255, 80, 80));
        HPEN op = (HPEN)SelectObject(hdc, sp);
        MoveToEx(hdc, CX, CY, NULL);
        LineTo(hdc, sx, sy);
        SelectObject(hdc, op);
        DeleteObject(sp);
    }

    /* ── 数字时钟显示（时:分:秒）── */
    {
        char buf[16];
        /* 清除数字区域 */
        HBRUSH clrBrush = CreateSolidBrush(RGB(0, 0, 0));
        RECT numRc = { 393, 311, 509, 329 };
        FillRect(hdc, &numRc, clrBrush);
        DeleteObject(clrBrush);

        SetTextColor(hdc, RGB(255, 255, 255));
        SetBkColor(hdc, RGB(0, 0, 0));
        SetBkMode(hdc, OPAQUE);

        sprintf(buf, "%02d", h % 24);
        TextOutA(hdc, 408, 318, buf, 2);

        sprintf(buf, "%02d", m);
        TextOutA(hdc, 446, 318, buf, 2);

        sprintf(buf, "%02d", s);
        TextOutA(hdc, 485, 318, buf, 2);
    }

    /* ── 光标（白色竖线，指示当前编辑的时间项）── */
    {
        SET_PEN(RGB(255, 255, 255), 1);
        int cx_pos = 0;
        if (g_cursor == 1) cx_pos = 424;
        else if (g_cursor == 2) cx_pos = 465;
        else if (g_cursor == 3) cx_pos = 505;
        MoveToEx(hdc, cx_pos, 315, NULL);
        LineTo(hdc, cx_pos, 325);
    }

    /* 更新保存的显示值 */
    g_dispH = h; g_dispM = m; g_dispS = s;

#undef SET_PEN
}

/* ── 处理按键：上移 ── */
static void TimeUpChange(int cursor)
{
    SYSTEMTIME st;
    GetLocalTime(&st);
    if (cursor == 1) {
        st.wHour = (st.wHour + 1) % 24;
    }
    else if (cursor == 2) {
        st.wMinute = (st.wMinute + 1) % 60;
    }
    else if (cursor == 3) {
        st.wSecond = (st.wSecond + 1) % 60;
    }
    SetLocalTime(&st);
}

/* ── 处理按键：下移 ── */
static void TimeDownChange(int cursor)
{
    SYSTEMTIME st;
    GetLocalTime(&st);
    if (cursor == 1) {
        st.wHour = (st.wHour + 23) % 24;
    }
    else if (cursor == 2) {
        st.wMinute = (st.wMinute + 59) % 60;
    }
    else if (cursor == 3) {
        st.wSecond = (st.wSecond + 59) % 60;
    }
    SetLocalTime(&st);
}

/* ── 窗口过程 ── */
LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg)
    {
    case WM_CREATE:
    {
        /* 创建离屏 DC（双缓冲） */
        HDC hdc = GetDC(hwnd);
        g_bmpW = WIN_W; g_bmpH = WIN_H;
        g_memDC = CreateCompatibleDC(hdc);
        g_memBmp = CreateCompatibleBitmap(hdc, g_bmpW, g_bmpH);
        SelectObject(g_memDC, g_memBmp);
        /* 选入固定宽度字体（模拟原 BGI 等宽字体） */
        HFONT hf = (HFONT)GetStockObject(OEM_FIXED_FONT);
        SelectObject(g_memDC, hf);
        ReleaseDC(hwnd, hdc);
        /* 启动定时器：每 1000ms 触发一次 */
        SetTimer(hwnd, TIMER_CLOCK, 1000, NULL);
        return 0;
    }

    case WM_TIMER:
        if (wp == TIMER_CLOCK) {
            /* 发出嘟嘟声（模拟原 sound/delay） */
            Beep(500, 80);
            /* 重绘 */
            DrawClock(g_memDC, g_bmpW, g_bmpH);
            InvalidateRect(hwnd, NULL, FALSE);
        }
        return 0;

    case WM_PAINT:
    {
        PAINTSTRUCT ps;
        HDC hdc = BeginPaint(hwnd, &ps);
        /* 若离屏 DC 尚未初始化则先绘制一次 */
        if (g_memDC) {
            DrawClock(g_memDC, g_bmpW, g_bmpH);
            BitBlt(hdc, 0, 0, g_bmpW, g_bmpH, g_memDC, 0, 0, SRCCOPY);
        }
        EndPaint(hwnd, &ps);
        return 0;
    }

    case WM_KEYDOWN:
        switch (wp)
        {
        case VK_ESCAPE:
            PostQuitMessage(0);
            break;
        case VK_TAB:
            g_cursor = (g_cursor % 3) + 1;   /* 1→2→3→1 循环 */
            DrawClock(g_memDC, g_bmpW, g_bmpH);
            InvalidateRect(hwnd, NULL, FALSE);
            break;
        case VK_UP:
            TimeUpChange(g_cursor);
            DrawClock(g_memDC, g_bmpW, g_bmpH);
            InvalidateRect(hwnd, NULL, FALSE);
            break;
        case VK_DOWN:
            TimeDownChange(g_cursor);
            DrawClock(g_memDC, g_bmpW, g_bmpH);
            InvalidateRect(hwnd, NULL, FALSE);
            break;
        }
        return 0;

    case WM_DESTROY:
        KillTimer(hwnd, TIMER_CLOCK);
        if (g_memDC) { DeleteDC(g_memDC);       g_memDC = NULL; }
        if (g_memBmp) { DeleteObject(g_memBmp);   g_memBmp = NULL; }
        PostQuitMessage(0);
        return 0;
    }
    return DefWindowProcA(hwnd, msg, wp, lp);
}

/* ── 程序入口 ── */
int WINAPI WinMain(HINSTANCE hInst, HINSTANCE hPrev, LPSTR lpCmd, int nShow)
{
    (void)hPrev; (void)lpCmd;

    const char* CLASS_NAME = "ElectricClockWnd";

    WNDCLASSEXA wc = { 0 };
    wc.cbSize = sizeof(WNDCLASSEXA);
    wc.style = CS_HREDRAW | CS_VREDRAW;
    wc.lpfnWndProc = WndProc;
    wc.hInstance = hInst;
    wc.hCursor = LoadCursor(NULL, IDC_ARROW);
    wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
    wc.lpszClassName = CLASS_NAME;
    wc.hIcon = LoadIcon(NULL, IDI_APPLICATION);
    RegisterClassExA(&wc);

    /* 根据客户区尺寸计算窗口尺寸 */
    RECT wr = { 0, 0, WIN_W, WIN_H };
    AdjustWindowRect(&wr, WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX, FALSE);

    g_hwnd = CreateWindowExA(
        0, CLASS_NAME, "电子时钟 v2.0  [TAB:切换 ↑↓:调时 ESC:退出]",
        WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX,
        CW_USEDEFAULT, CW_USEDEFAULT,
        wr.right - wr.left, wr.bottom - wr.top,
        NULL, NULL, hInst, NULL
    );

    if (!g_hwnd) return 1;

    ShowWindow(g_hwnd, nShow);
    UpdateWindow(g_hwnd);

    MSG msg = { 0 };
    while (GetMessageA(&msg, NULL, 0, 0)) {
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }
    return (int)msg.wParam;
}
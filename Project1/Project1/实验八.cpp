//#include <stdio.h>
//
//#define N 4
//
//struct Student {
//    char id[10];
//    char name[20];
//    int math;
//    int english;
//    int program;
//    float average;
//};
//
//int main() {
//    struct Student stu[N] = {
//        {"001", "张三", 78, 89, 85, 0},
//        {"002", "李四", 87, 88, 93, 0},
//        {"003", "王二麻", 79, 86, 92, 0},
//        {"004", "王五", 94, 90, 96, 0}
//    };
//
//    // 计算平均分
//    for (int i = 0; i < N; i++) {
//        stu[i].average = (stu[i].math + stu[i].english + stu[i].program) / 3.0;
//    }
//
//    // 输出所有学生信息
//    printf("所有学生信息及平均分：\n");
//    printf("学号  姓名    高等数学  英语  程序设计基础  平均分\n");
//    printf("----------------------------------------------------\n");
//    for (int i = 0; i < N; i++) {
//        printf("%s   %s   %d       %d       %d           %.2f\n",
//            stu[i].id, stu[i].name,
//            stu[i].math, stu[i].english,
//            stu[i].program, stu[i].average);
//    }
//
//    // 找程序设计基础最高分
//    int max_index = 0;
//    for (int i = 1; i < N; i++) {
//        if (stu[i].program > stu[max_index].program) {
//            max_index = i;
//        }
//    }
//
//    printf("\n程序设计基础最高分的学生信息：\n");
//    printf("学号：%s\n", stu[max_index].id);
//    printf("姓名：%s\n", stu[max_index].name);
//    printf("高等数学：%d\n", stu[max_index].math);
//    printf("英语：%d\n", stu[max_index].english);
//    printf("程序设计基础：%d\n", stu[max_index].program);
//    printf("平均分：%.2f\n", stu[max_index].average);
//
//    return 0;
//}





//#include <stdio.h>
//#include <string.h>
//
//#define M 5
//struct Company {
//    char date[20];
//    char name[20];
//    long long assets;      
//    long long liability;    
//    long long profit;     
//    int isActive;          
//};
//void highestProfitCompany(struct Company com[]) {
//    int maxIndex = 0;
//    for (int i = 1; i < M; i++) {
//        if (com[i].profit > com[maxIndex].profit) {
//            maxIndex = i;
//        }
//    }
//    printf("利润最高的公司：\n");
//    printf("创建日期：%s\n", com[maxIndex].date);
//    printf("公司名称：%s\n", com[maxIndex].name);
//    printf("资产：%lld\n", com[maxIndex].assets);
//    printf("负债：%lld\n", com[maxIndex].liability);
//    printf("利润：%lld\n", com[maxIndex].profit);
//    printf("是否经营：%s\n", com[maxIndex].isActive ? "是" : "否");
//}
//void AverageAssets(struct Company com[]) {
//    long long sum = 0;
//    for (int i = 0; i < M; i++) {
//        sum += com[i].assets;
//    }
//    printf("平均资产：%.2f\n", sum / (double)M);
//}
//void NoActive(struct Company com[]) {
//    printf("已不在经营的公司：\n");
//    for (int i = 0; i < M; i++) {
//        if (com[i].isActive == 0) {
//            printf("%s\n", com[i].name);
//        }
//    }
//}
//int main()
//{
//    struct Company com[M] = {
//        {"2021-01-01", "公司A", 100000, 50000, 20000, 1},
//        {"2021-02-01", "公司B", 150000, 70000, 30000, 0},
//        {"2021-03-01", "公司C", 200000, 80000, 40000, 1},
//        {"2021-04-01", "公司D", 250000, 90000, 50000, 1},
//        {"2021-05-01", "公司E", 300000, 120000, 60000, 0}
//};
//    printf("=== 公司财务数据分析 ===\n\n");
//    highestProfitCompany(com);
//    printf("\n");
//    AverageAssets(com);
//    printf("\n");
//    NoActive(com);
//    return 0;
//}
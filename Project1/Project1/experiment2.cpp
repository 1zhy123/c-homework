//#include<stdio.h>
//int main()
//{
//	int c1, c2;
//	c1 = 197;
//	c2 = 198;
//	printf("%c %c\n",c1, c2);
//	printf("%d %d\n",c1, c2);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int a, b;
//	float x, y;
//	char c1, c2;
//	scanf_s("a=%db=%d", &a, &b);
//	scanf_s("%f%e", &x, &y);
//	scanf_s("%c%c", &c1,1, &c2,1);
//	printf("a=%d,b=%d\n", a, b);
//	printf("x=%f,y=%f\n", x, y);
//	printf("c1=%c,c2=%c\n", c1, c2);
//	return 0;
//
//}


//#include<stdio.h>
//int main()
//{
//    int q0, Ng,m,T;
//    float Kh, U0;
//    q0 = 200, Ng = 8 * 120;
//    Kh = 2.5;
//    printf("请输入人数和小时m和 T：");
//    scanf_s("%d %d",&m,&T);
//    U0 = (q0 * m * Kh) / (0.2 * Ng * T * 3600) * 100;
//    printf("平均出流概率为%.3f%%\n", U0);
//    return 0;
//}

//ASCII值 1-49，A=65
//法一

//#include<stdio.h>
//int main()
//{
//	char a,b,c;
//	printf("请输入三位数字密码：");
//	scanf_s("%c%c%c", &a,1,&b,1,&c,1);
//	printf("加密后的密码：%c%c%c\n", a + 16, b + 16, c + 16);
//	return 0;
//}


//法二

//#include<stdio.h>
//int main()
//{
//	char p1,p2,p3;
//	printf("请输入三位密码：");
//	p1 = getchar();
//	p2 = getchar();
//	p3 = getchar();
//	printf("加密密码是：");
//	p1 = p1 + 16;
//	p2 = p2 + 16;
//	p3 = p3 + 16;
//	putchar(p1);
//	putchar(p2); 
//	putchar(p3);
//	return 0;
//	
//}  

//#include<stdio.h>
//int main()
//{
//	int Qx = 40, Qz = 27, Tx = 2, Tz = 1;
//	float V;
//	V = (Qx * Tx + Qz * Tz) * 3.6;
//	printf("消防水池最小有效容积是%.1fm³",V);
//	return 0;
//}



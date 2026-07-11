//6.4
//#include<stdio.h>
//int main()
//{
//	int n, i, k=1, p, l;
//	printf("请输入n的值：");
//	scanf_s("%d", &n);
//	for (i = 1; i <= n; i++)
//	{
//		for (; k <= i; k++)
//		{
//			p = k * k;
//			l = k * k * k;
//			printf("%d的平方：%d，%d的立方：%d", k, p, k, l);
//			
//		}
//		printf("\n");
//	}
//	return 0;
//}


//6.6
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	int i = 5;
//	float rate = 0.01875, money=0;
//	for (i = 5; i >=1; i--)
//	{
//		money=(money + 1000)/pow(1 + rate, 12);
//	}
//	printf("%f", money);
//	return 0;
//}


//6.17
//#include<stdio.h>
//int main()
//{
//	int a, b, c, i = 1;
//	for (a=1;a<=10;a++)
//	{
//		for (b = 1; b <= 18; b++)
//		{
//			c = 50 - a - b;
//			if (a * 10 + b * 5 + c * 1 == 100)
//			{
//				printf("方案%d：%d张10元，%d张5元，%d张1元\n", i, a, b, c);
//				i++;
//			}
//		}
//	}
//	return 0;
//}


//6.18  一
//#include<stdio.h>
//int main()
//{
//	int i, j, k, amass;
//	for (i = 1; i <= 9; i++)
//	{
//		for (j = 1; j <= 9; j++)
//		{
//			amass = i * j;
//			printf("%d\t", amass);
//		}
//		printf("\n");
//	}
// return 0;
//}

//二
//#include <stdio.h>
//int main() 
//{
//    int i, j;
//    for (i = 1; i <= 9; i++)
//   {
//        for (j = 1; j <= i; j++)
//		{
//            printf("%d\t",i * j);
//      }
//        printf("\n");
//    }
//    printf("\n");
//    return 0;
//}

//三
//#include<stdio.h>
//int main()
//{
//	int i, j, k;
//	for (i = 1; i <= 9; i++)
//	{
//		for (j = 1; j <= 9; j++)
//		{
//			if (j >= i)
//			{
//				printf("%d\t", i * j);
//			}
//			else
//				printf("\t");
//		}
//		printf("\n");
//	}
//	return 0;
//}
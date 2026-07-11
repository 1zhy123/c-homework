//#include<stdio.h>
//int main()
//{
//	int N, i, fn=0;
//	scanf_s("%d", &N);  
//	int fn1 = 0, fn2 = 1;
//	if(N>=1)
//		printf("0 ");
//	if (N >= 2)
//		printf("1 ");
//	for (i = 2; i < N; i++)
//	{
//		fn = fn1 + fn2;
//		printf("%d ", fn);
//		fn1 = fn2;
//		fn2 = fn;		
//	}
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int n;
//	scanf_s("%d", &n);
//	int i, j, mid = (n + 1) / 2, stars, spaces;	
//	for (i = 1; i <= mid; i++)
//	{
//		stars = 2 * i - 1;
//		spaces = (n - stars) / 2;
//		for (j = 1; j <= spaces; j++)
//		{
//			printf(" ");
//		}
//		for (j = 1; j <= stars; j++)
//		{
//			printf("*");		
//		}
//		printf("\n");
//	}
//	for (int i = mid - 1; i >= 1; i--)
//	{
//		stars = 2 * i - 1;
//		spaces = (n - stars) / 2;
//		for (j = 1; j <= spaces; j++)
//		{
//			printf(" ");
//		}
//		for (j = 1; j <= stars; j++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	float money, sum=0;
//	int n, i=1;
//	printf("请输入每月存款数：");
//	scanf_s("%f", &money);
//	printf("请输入存款期限：");
//	scanf_s("%d", &n);
//	while (i <= n)
//	{
//		money = (1 + 0.00417) * money;
//		i++;
//		sum = sum + money;
//	}
//	printf("%d月后的账户总额为%f元", n, sum);
//	return 0;
//}


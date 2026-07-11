//7.2
//#include<stdio.h>
//int MAX(int x, int y)
//{
//	return x > y ? x : y;
//	
//}
//int main()
//{
//	int a, b;
//	printf("请输入两个整数：");
//	scanf_s("%d %d", &a,&b);
//	printf("%d", MAX(a,b));
//	return 0;
//}


//7.3
//最小公倍数=x*y/最大公约数
//#include<stdio.h>
//int MIN(int x, int y)
//{
//	return x < y ? x : y;   //求最小值
//}
//int gcd(int x, int y)
//{
//	int i;
//	for (i=MIN(x,y);i!=0;i--)
//	{
//		if (x % i == 0 && y % i == 0)    //求出最大公约数
//			return i;
//	}
//}
//static int lcm(int x, int y)
//{
//	return (x * y) / gcd(x, y);
//}
//int main()
//{
//	int a, b;
//	printf("请输入两个整数：");
//	scanf_s("%d %d", &a, &b);
//	printf("最小公倍数为：%d",lcm(a,b));
//	return 0;
//}


//7.5
//#include<stdio.h>
//long long Fact(int n)
//{
//	long long result = 1;
//	for (int i = 1; i <= n; i++)
//	{
//		result *= i;
//	}
//	return result;
//}
//int main()
//{
//	int n;
//	long long sum = 0;
//	scanf_s("%d", &n);
//	for (int j = 1; j <= n; j++)
//	{
//		sum = sum + Fact(j);
//	}
//	printf("%lld\n",sum);
//	return 0;
//}




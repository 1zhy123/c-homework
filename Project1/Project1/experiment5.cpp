//#include<stdio.h>
//int Prime(int n)
//{
//	if (n <= 1)
//		return 0;
//	for (int i = 2; i < n; i++)
//	{
//		if (n % i == 0)
//			return 0;
//	}
//}
//
//int main()
//{
//	int j;
//	for (j = 100; j <= 200; j++)
//	{
//		if (Prime(j) == 0)
//			printf("%d不是素数\n", j);
//		else
//			printf("%d是素数\n", j);
//	}
//	return 0;
//}
//int main()
//{
//	int a;
//	scanf_s("%d", &a);
//	if (Prime(a) == 0)
//		printf("不是素数");
//  else 
//		printf("是素数");
//	return 0;
//}




//#include<stdio.h>
//int digitsum(int x);
//int main()
//{
//	int a;
//	scanf_s("%d", &a);
//	printf("%d", digitsum(a));
//	return 0;
//}
//int digitsum(int x)
//{
//	int num = x, sum = 0;
//	while (num != 0)
//	{
//		sum = sum + num % 10;
//		num = num / 10;
//	}
//	return sum;
//}



//#include<stdio.h>
//int gcd(int x, int y);
//int lcm(int x, int y);
//int main()
//{
//	int a, b;
//	scanf_s("%d %d", &a, &b);
//	printf("最大公约数为%d,最小公倍数为%d", gcd(a, b), lcm(a, b));
//	return 0;
//}
//int gcd(int x, int y)
//{
//	int r = x % y;
//	while (r != 0)
//	{
//		x = y;
//		y = r;
//		r = x % y;
//	}
//	return y;
//}
//int lcm(int x, int y)
//{
//	return x * y / gcd(x, y);
//}
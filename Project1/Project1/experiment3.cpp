//1
//#include<stdio.h>
//int main()
//{
//	float x,y;
//	printf("请输入x的值：");
//	scanf_s("%f", &x);
//	if (x < 1)
//		y = x;
//	else if (x >= 1 && x < 10)
//		y = 2*x - 1;
//	else
//		y = 3*x - 11;
//	printf("y=%f", y);
//	return 0;
//}

//2法一
//#include<stdio.h>
//int main()
//{
//	float income, rate,reward,tax;
//	printf("请输入收入：");
//	scanf_s("%f", &income);
//	if (income <= 1000)
//		tax = 0;
//	else if (income > 1000 && income <= 2000)
//		tax = (income - 1000) * 0.05;
//	else if (income > 2000 && income <= 4000)
//		tax = 1000 * 0.05 + (income - 2000) * 0.10;
//	else if (income > 4000 && income <= 6000)
//		tax = 1000 * 0.05 + 2000 * 0.10 + (income - 4000) * 0.15;
//	else
//		tax = 1000 * 0.05 + 2000 * 0.10 + 4000 * 0.15 + (income - 6000) * 0.2;
//	reward = income - tax;
//	printf("应纳的税额为%f,实际得到的报酬为%f元",tax,reward);
//	return 0;
//}

//法二
//#include<stdio.h>
//int main()
//{
//	float income, rate, reward, tax;
//	int level;
//	printf("请输入收入：");
//	scanf_s("%f", &income);
//	if (income <= 1000)
//		level = 1;
//	else if (income > 1000 && income <= 2000)
//		level = 2;
//	else if (income > 2000 && income <= 4000)
//		level = 3;
//	else if (income > 4000 && income <= 6000)
//		level = 4;
//	else
//		level = 5;
//	
//	switch (level)
//	{
//	case 1:
//		tax = 0;
//		break;
//	case 2:	
//		tax = (income - 1000) * 0.05;
//		break;
//	case 3:
//		tax = 1000 * 0.05 + (income - 2000) * 0.1;
//		break;
//	case 4:
//		tax = 1000 * 0.05 + 2000 * 0.1 + (income - 4000) * 0.15;
//		break;
//	case 5:
//		tax = 1000 * 0.05 + 2000 * 0.1 + 4000 * 0.15 + (income - 6000) * 0.2;
//		break;
//	}
//	reward = income - tax;
//	printf("应纳的税额为%f,实际得到的报酬为%f元", tax, reward);
//	return 0;
//}


//
//3
//#include<stdio.h>
//int main()
//{
//	char letter;
//	printf("输入一个电文字符：");
//	scanf_s("%c",& letter,1);
//	if ((letter >= 'A' && letter <= 'T') || (letter >= 'a' && letter <= 't'))
//		letter = letter + 6;
//	else if ((letter >= 'U' && letter <= 'Z') || (letter >= 'u' && letter <= 'z'))
//		letter = letter - 20;
//	printf("字母密码：%c\n", letter);
//	return 0;
//}



//函数的递归
//#include<stdio.h>
//void print(unsigned int n)//n=1234
//{
//	if (n > 9)
//	{
//		print(n / 10);
//	}
//	printf("%d ", n % 10);
//}
//
//
//int main()
//{
//	unsigned int num = 0;
//	scanf_s("%u", &num);
//	print(num);
//
//
//	return 0;
//}

//#include<stdio.h>
//int fac(int n)
//{
//	if (n == 0 || n == 1)
//		return 1;
//	else
//		return fac(n - 1)*n;
//
//}
//int main()
//{
//	int n = 0;
//	scanf_s("%d", &n);
//	printf("%d", fac(n));
//
//}

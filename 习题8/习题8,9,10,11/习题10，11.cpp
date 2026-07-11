//10.9
//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char countries[5][50];
//	char min_country[50];
//	int i, j;
//	printf("输入5个国名：");
//	for (i = 0; i < 5; i++)
//	{
//		scanf_s("%s", &countries[i],50);
//	}
//	//给min_country[]初始化
//	while (countries[0][i] != '\0')
//	{
//		min_country[i] = countries[0][i];
//		i++;
//	}
//	min_country[i] = '\0';
//	for (i = 1; i < 5; i++)
//	{                 //小          大
//		if (strcmp(countries[i], min_country) < 0)
//		{
//			j = 0;
//			//最小值要改变，重新赋值
//			while (countries[i][j] != '\0')
//			{
//				min_country[j] = countries[i][j];
//				j++;
//			}
//			min_country[j] = '\0';
//		}
//	}
//	printf("%s", min_country);
//
//}
//
//
//
//
//
////10.10
//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char week[7][20] = { "Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday" };
//	char input[20] = { 0 };
//	int i=0, find=0;
//	printf("请输入星期几：");
//	scanf_s("%s", input,20);
//	for (i = 0; i < 7; i++)
//	{
//		if (strcmp(input, week[i]) == 0)
//		{
//			printf("%d", i);
//			find = 1;
//			break;
//		}
//	}
//	if(find==0)
//		printf("输入错误\n");
//	return 0;
//}



//11.3
//#include<stdio.h>
//int main()
//{
//	int month;
//	const char* monthname[] = { "Illegal month","January","February","March","April","May","June","July","August","September","October","November","December" };
//	const char** p = monthname;
//	printf("请输入月份：");
//	scanf_s("%d", &month);
//	if (month >= 1 && month <= 12)
//	{
//		p += month;
//		printf("对应的月份是：%s", *p);
//	}
//	else
//		printf("%s\n", *p);
//	return 0;
//}




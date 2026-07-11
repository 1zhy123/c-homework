//5.1
//#include<stdio.h>
//int main(void)
//{
//	double a;
//	printf("请输入一个实数：");
//	scanf_s("%lf", &a);
//	if (a < 0) 
//		a = -a;
//	else a = a;
//	printf("%lf", a);
//	return 0;
//}

//5.2
//{
//	int num;
//	char extra;
//	printf("请输入一个整数:");
//	int result=scanf_s("%d", &num);
//	if (result == 0)
//	{
//		printf("输入有误,请输入一个整数\n");
//		return 1;
//	}
//	result = scanf_s("%c", &extra,1);
//	if (result == 1 && extra !='\n')
//	{
//		printf("输入有误,不能包含小数或其他字符\n");
//		return 1;
//	}
//	if (num % 2 == 0)
//	{
//		printf("是偶数");
//	}
//	else
//	{
//		printf("是奇数"); 
//	}
//	return 0;
//}
//

//5.3
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	float a, b, c;
//	printf("请输入三角形的三条边的长度");
//	scanf_s("%f %f %f", &a, &b, &c);
//	if (a + b >= c && a + c >= b && b + c >= a)
//	{
//		float C = (a + b + c) / 2;
//		float S = sqrt(C * (C - a) * (C - b) * (C - c));
//		printf("三角形的面积为%f", S);
//	}
//	else
//		printf("不能构成三角形");
//	return 0;
//}

//5.4
//#include<stdio.h>
//int main()
//{
//	float principal,rate,total;
//	int year;
//	printf("请输入本金和期限：");
//	scanf_s("%f %d",&principal,&year);
//	switch (year)
//	{
//	case 1:
//		rate = 0.025;
//		break;
//	case 2:
//		rate = 0.0243;
//		break;
//	case 3:
//		rate = 0.0270;
//		break;
//	case 5:
//		rate = 0.0288;
//		break;
//	case 8:
//		rate = 0.0300;
//		break;
//	default:
//		printf("输入的期限不合法\n");
//		return 0;
//	}
//	total = principal + principal * year * rate;
//	printf("利息与本金合计为%f", total);
//	return 0;
//}



//5.5
//#include<stdio.h>
//int main(void)
//{
//	int year, flag;
//	printf("Enter year:");
//	scanf_s("%d", &year);
//	if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
//		flag = 1;
//	else
//		flag = 0;
//	if (flag == 1)
//		printf("%d is a leap year!\n",year);
//	else
//		printf("%d is not a leap year!\n",year);
//	return 0;
//}


//5.7
//#include<stdio.h>
//int main()
//{
//	char c;
//	printf("请输入一个英文字母：");
//	scanf_s("%c", &c,1);
//	if (c >= 65 && c <= 90)
//	{
//		c = c + 32;
//		printf("%c,ASCII值：%d\n", c, c);
//	}
//	else if (c >= 97 && c <= 122)
//	{
//		c = c - 32;
//		printf("%c,ASCII值：%d\n", c, c);
//	}
//	else
//		printf("不是英文字母，字符：%c,ASCII值：%d\n", c, c);
//	return 0;
//
//}




//5.8
//#include<stdio.h>
//int main()
//{
//	char c;
//	printf("请输入一个字符：");
//	scanf_s("%c",&c,1);
//	if (c >= 65 && c <= 90)
//		printf("该字符是大写字母\n");
//	else if (c >= 97 && c <= 122)
//		printf("该字符是小写字母\n");
//	else if (c >= 48 && c <= 57)
//		printf("该字符是数字字符\n");
//	else if (c == 32)
//		printf("该字符是空格\n");
//	else
//		printf("该字符是其他字符\n");
//	return 0;
//}



//5.9
//#include <stdio.h>
//int main() 
//{
//    int score;
//    char grade;
//    printf("请输入百分制成绩（0-100）：");
//    scanf_s("%d", &score);
//
//    // 判断成绩范围（注意顺序：从高分到低分）
//    if (score >= 90 && score <= 100) 
//    {
//        grade = 'A';
//    }
//    else if (score >= 80 && score < 90) 
//    {
//        grade = 'B';
//    }
//    else if (score >= 70 && score < 80) 
//    
//    {
//        grade = 'C';
//    }
//    else if (score >= 60 && score < 70) 
//    {
//        grade = 'D';
//    }
//    else if (score >= 0 && score < 60) 
//    {
//        grade = 'E';
//    }
//    else {
//        printf("成绩输入不合法！\n");
//        return 0;
//    }
//
//    printf("五分制等级：%c\n", grade);
//    return 0;
//}




//5.10
//#include <stdio.h>
//int isLeapYear(int year) 
//{
//    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
//}
//
//int main() {
//    int year, month, days;
//    printf("请输入年份和月份（用空格分隔）：");
//    scanf_s("%d %d", &year, &month);
//    if (month < 1 || month > 12)
//    {
//        printf("月份输入不合法！\n");
//        return 0;
//    }
//
//    switch (month) 
//    {
//    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
//        days = 31; 
//        break;
//    case 4: case 6: case 9: case 11:
//        days = 30;
//        break;
//    case 2:
//        days = isLeapYear(year) ? 29 : 28;
//        break;
//    }
//
//    printf("%d年%d月有%d天\n", year, month, days);
//    return 0;
//}


//5.11
//#include <stdio.h>
//int main() {
//    char sex, loveSports, goodHealth; 
//    float faHeight, moHeight;        
//    float height;                     
//
//    printf("请输入性别（M-男，F-女）：");
//    scanf_s(" %c", &sex,1); 
//    printf("请输入父亲身高（cm）：");
//    scanf_s("%f", &faHeight);
//    printf("请输入母亲身高（cm）：");
//    scanf_s("%f", &moHeight);
//    printf("是否爱好体育（Y - 是，N - 否）：");
//    scanf_s(" %c", &loveSports,1);
//    printf("是否有良好卫生习惯（Y-是，N-否）：");
//    scanf_s(" %c", &goodHealth,1);
//    if (sex == 'M') 
//    {
//        height = (faHeight + moHeight) * 0.54;
//    }
//    else if (sex == 'F') 
//    {
//        height = (faHeight * 0.923 + moHeight) / 2;  
//    }
//    else 
//    {
//        printf("性别输入不合法！\n");
//        return 0;
//    }
//    if (loveSports == 'Y') 
//    {
//        height *= 1.015;
//    }
//    if (goodHealth == 'Y')
//    {
//        height *= 1.015;
//    }
//    printf("预测身高为：%.2f cm\n", height);
//    return 0;
//}



////5.12
//#include <stdio.h>
//int main() 
//{
//    float height, weight, t;  
//    printf("请输入身高（米）和体重（千克）：");
//    scanf_s("%f %f", &height, &weight);
//    t = weight / (height * height);
//    if (t < 18)
//    {
//        printf("体质指数：%.2f，偏瘦\n", t);
//    }
//    else if (t >= 18 && t < 25)
//    {
//        printf("体质指数：%.2f，正常体重\n", t);
//    }
//    else if (t >= 25 && t < 27)
//    {
//        printf("体质指数：%.2f，超重\n", t);
//    }
//    else 
//    {  
//        printf("体质指数：%.2f，肥胖\n", t);
//    }
//    return 0;
//}
//
//#include<stdio.h>
//#include<math.h>
//int main() {
//    int a = 100000;
//    int b = 100001;
//    int threshold = 1;  // 误差阈值（这里定义相差1及以内为近似相等）
//
//     计算两数差值的绝对值，判断是否小于等于阈值
//    if (abs(a - b) <= threshold) {
//        printf("%d 和 %d 近似相等\n", a, b);
//    }
//    else {
//        printf("%d 和 %d 不近似相等\n", a, b);
//    }
//
//    return 0;
//}
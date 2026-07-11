//#include<stdio.h>
//int main()
//{
//	int a = 12, b = 3;
//	float x = 18.5, y = 4.6;
//	printf("%f\n", (float)(a * b) / 2);
//	printf("%d\n", (int)x % (int)y);
//	return 0;
//
//}

//#include<stdio.h>
//int main(void)
//{
//	int x = 32, y = 81, p, q;
//	p = x++;
//	q = --y;
//	printf("%d %d\n", p, q);
//	printf("%d %d\n", x, y);
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int a, ge, shi, bai, fan;
//	printf("输入一个三位数:");
//	scanf_s("%d", &a);
//	ge = a % 10;
//	shi = a/10%10;
//	bai = a / 100;
//	fan = ge * 100 + shi * 10 + bai * 1;
//	printf("逆序数是%d\n", fan);
//	return 0;
//}


//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	float rate = 0.025, capital, deposit;
//	int n;
//	printf("请输入存款本金和存款期：");
//	scanf_s("%f %d", &capital, &n);
//	deposit = capital * pow(1 + rate,n);
//	printf("%d后的本利之和是%f元\n", n, deposit);
//	return 0;
//}


//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	float a, b, c, discriminant, root1, root2;
//	printf("输入a,b,c的值");
//	scanf_s("%f %f %f", &a, &b, &c);
//	if (sqrt(pow(b, 2) - 4 * a * c) > 0)
//	{
//		discriminant = pow(b, 2) - 4 * a * c;
//		root1 = (-b + sqrt(discriminant)) / (2 * a);
//		root2 = (-b - sqrt(discriminant)) / (2 * a);
//		printf("该方程的实数根为%f,%f\n", root1, root2);
//	}
//	else
//		printf("该方程没有两个不相等的实数根");
//	return 0;
//}



//宏定义
//#include <stdio.h>
//#define PI 3.14159
//int main() 
//{
//    double r, volume, surfaceArea;
//    printf("请输入球的半径：");
//    scanf_s("%lf", &r);
//    volume = (4.0 / 3) * PI * r * r * r;
//    surfaceArea = 4 * PI * r * r;
//    printf("球的体积为：%.2f\n", volume);
//    printf("球的表面积为：%.2f\n", surfaceArea);
//    return 0;
//}


//const常量
#include <stdio.h>
int main()
{
    const double PI = 3.14159;
    double r, volume, surfaceArea;
    printf("请输入球的半径：");
    scanf_s("%lf", &r);
    volume = (4.0 / 3) * PI * r * r * r;
    surfaceArea = 4 * PI * r * r;
    printf("球的体积为：%.2f\n", volume);
    printf("球的表面积为：%.2f\n", surfaceArea);
    return 0;
}

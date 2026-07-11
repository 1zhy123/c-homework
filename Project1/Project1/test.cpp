//#include<stdio.h>
//int main()
//{
//
//	while(1)
//
//	{
//		printf("nihao\n");
//		
//	}
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	float a;
//	printf("请输入一个实数：");
//	scanf_s("%f", &a);
//	if (a <= 0)
//		a = -a;
//	else
//		a = a;
//	printf("%f\n", a);
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//    int a, b;
//    int sum = 0;
//    scanf_s("%d", &a);
//    if (a < 0)
//        a = -a;
//    else
//        a = a;
//    while (a != 0)
//    {
//        b = a % 10;
//        sum = sum + b;
//        a = a / 10;
//    }
//    printf("%d", sum);
//    return 0;
//}


//#include<stdio.h>
//#include<math.h>
//int main()
//{
//    int n;
//    int k = 1, Sn = 0, An;
//    scanf_s("%d", &n);
//    while (n != 0 && k != 0 && k <= n)
//    {
//        An = pow(-1, k - 1) * k;
//        Sn = Sn + An;
//        k++;
//    }
//    printf("%d", Sn);
//    return 0;
//}



//#include <stdio.h>
//int main()
//{
//    int a = 1, counter = 0;
//    while (a <= 2019)
//    {
//        int b = a;
//        while (b > 0)
//        {
//            if (b % 10 == 9)
//            {
//                printf("%d\n", a);
//                counter++;
//                break;
//            }
//            else
//            b /= 10;
//        }
//        a++;
//    }
//    printf("%d", counter);
//    return 0;
//}


//#include <stdio.h>
//int main()
//{
//    int a, b, c, average, counter=0;
//    int i = 1, n;
//    scanf_s("%d", &n);
//    for (; i <= n; i++)
//    {
//        scanf_s("%d %d %d",&a, &b, &c);
//        average = (a + b + c) / 3;
//        if (average < 60)
//        {
//            counter++;
//        }
//    }
//    printf("%d", counter);
//    return 0;
//}



//思考题
//设台阶有x个，
//#include<stdio.h>
//int main(void)
//{
//	int x = 1, find = 0;
//	while (!find)
//	{
//		if (x % 2 == 1 && x % 3 == 2 && x % 5 == 4 && x % 6 == 5 && x % 7 == 0)
//		{
//			printf("一共有%d个台阶", x);
//			find = 1;
//		}
//		x++;
//	}
//	
//	return 0;
//}


//#include<stdio.h>
//int get_max(int x, int y)
//{
//	return (x > y ? x : y);//三目运算，问号前运算若为真则x，为假则y
//}
//int main()
//{
//	int a, b;
//	scanf_s("%d %d", &a, &b);
//	int m=get_max(a, b);
//	printf("%d\n", m);
//}


//#include<stdio.h>
//void swap(int x,int y)
//{
//	int z = x;
//	x = y;
//	y = z;
//}

//#include<stdio.h>
//void swap(int *px, int *py)
//{
//	int z = *px;
//	*px = *py;
//	*py = z;
//}
//int main()
//{
//	int a, b;
//	scanf_s("%d %d", &a, &b);
//	printf("交换前：a=%d,b=%d\n", a, b);
//	swap(&a,&b);
//	printf("交换后：a=%d,b=%d\n", a, b);
//	return 0;
//}
// 
// 
//无法交换a，b的值
//当实参传给形参时，形参是实参的一份临时拷贝；形参的修改不会影响实参
//用指针修改正确代码


//#include<stdio.h>
//int is_leap_year(int year)
//{
//		if (( year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
//			return 1;
//		else
//			return 0;
//}
//int main()
//{
//	int year=0;
//	for (int year = 1000; year <= 2000; year++)
//	if (is_leap_year(year))
//		printf("%d ", year);
//	return 0;
//}

//#include<stdio.h>
//int fac(int n)
//{
//	if (n == 1 || n == 2)
//		return 1;
//	else
//		return (fac(n - 1) + fac(n - 2));
//
//}
//int main()
//{
//	int n = 0;
//	scanf_s("%d", &n);
//	printf("%d", fac(n));
//	return 0;
//}



//#include<stdio.h>
//void init(int arr[], int sz)
//{
//	for (int i = 0; i<sz; i++)
//	{
//		arr[i] = 0;
//	}
//}
//void print(int arr[], int sz)
//{
//	for (int i = 0; i<sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
//void reverse(int arr[], int sz)
//{
//	int left = 0;
//	int right = sz - 1;
//	while (left < right) 
//	{
//		int tmp = arr[left];
//		arr[left] = arr[right];
//		arr[right] = tmp;
//		left++;
//		right--;
//	}
//}
//int main()
//{
//	int arr[5] = { 1,2,3,4,5 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	print(arr, sz);
//	printf("\n");
//	reverse(arr, sz);
//	print(arr, sz);
//	init(arr, sz);
//	printf("\n");
//	print(arr, sz);
//	
//	return 0;
//}


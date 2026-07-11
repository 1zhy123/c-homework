//8.3
//#include<stdio.h>
//int countfailed(int scores[], int n)
//{
//	int count = 0;
//	for (int j = 0; j < n; j++)
//	{
//		if (scores[j] < 60)
//		{
//			count++;
//		}
//	}
//	return count;
//}
//int main()
//{
//	int n;
//	do
//	{
//		printf("请输入学生人数（1-40）人：");
//		scanf_s("%d ", &n);
//	} while (n < 1 || n>40);
//	int scores[40];
//	for (int i = 0; i < n; i++)
//	{
//		scanf_s("%d", &scores[i]);
//	}
//	printf("不及格人数为：%d", countfailed(scores, n));
//	return 0;
//}


//8.4
//#include<stdio.h>
//void ReadScore(int score[],int n);
//float Average(int score[], int n);
//int main()
//{
//	int n, count = 0;
//	printf("请输入学生人数（1-40）人:\n");
//	scanf_s("%d", &n);
//	if (n < 1 || n>40)
//		return 0;
//	int score[40];
//	ReadScore(score,n);
//	printf("平均分为：%.2f\n", Average(score, n));
//	for (int i = 0; i < n; i++)
//	{
//		if (score[i] > Average(score, n))
//		{
//			count++;
//		}
//	}
//	printf("高于平均的有%d人", count);
//	return 0;
//}
//void ReadScore(int score[],int n)
//{
//	for (int i = 0; i < n; i++)
//	{
//		scanf_s("%d", &score[i]);
//	}
//}
//float Average(int score[], int n)
//{
//	int sum = 0;
//	for (int i = 0; i < n; i++)
//	{
//		int temp = score[i];
//		sum = temp + sum;
//	}
//	float average = (float)sum / n;
//	return average;
//}


//8.5
//#include<stdio.h>
//void ReadScore(int score[], int number[], int n);
//int FindMax(int score[], int n);
//
//int main()
//{
//	int n;
//	printf("请输入学生人数（1-40）人:\n");
//	scanf_s("%d", &n);
//	if (n < 1 || n>40)
//		return 0;
//	int score[40], number[40];
//	ReadScore(score, number, n);
//	int maxindex = FindMax(score, n);
//	printf("最高分为%d，学号为%d", score[maxindex], number[maxindex]);
//	return 0;
//}
//void ReadScore(int score[],int number[],int n)
//{
//	for (int i = 0; i < n; i++)
//	{
//		scanf_s("%d %d", &score[i],&number[i]);
//	}
//}
//int FindMax(int score[], int n)
//{
//	int max = score[0], maxindex = 0;
//	for (int i = 1; i < n; i++)
//	{
//		if(score[i]>max)
//		{
//			max = score[i];
//			maxindex = i;
//		}
//	}
//	return maxindex;
//}


//8.6
//#include<stdio.h>
//void Arr(int arr[]);
//int Findmin(int arr[]);
//int Findmax(int arr[]);
//void Exchange(int arr[], int i, int j);
//int main()
//{
//	int arr[10];
//	printf("输入10个整数：\n");
//	Arr(arr);
//	int minindex = Findmin(arr);
//	int maxindex = Findmax(arr);
//	printf("原数组为：");
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d", arr[i]);
//	}
//	printf("\n");
//	Exchange(arr, maxindex, minindex);
//	printf("交换后的数组为：");
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d", arr[i]);
//	}
//	return 0;
//}
//	
//void Arr(int arr[])
//{
//	for (int i = 0; i < 10; i++)
//	{
//		scanf_s("%d", &arr[i]);
//	}
//}
//int Findmin(int arr[])
//{
//	int min = arr[0], minindex = 0;
//	for (int i = 1; i < 10; i++)
//	{
//		if (min > arr[i])
//		{
//			min = arr[i];
//			minindex = i;
//		}
//	}
//	return minindex;
//}
//int Findmax(int arr[])
//{
//	int max = arr[0], maxindex = 0;
//	for (int i = 1; i < 10; i++)
//	{
//		if (max < arr[i])
//		{
//			max = arr[i];
//			maxindex = i;
//		}
//	}
//	return maxindex;
//}
//void Exchange(int arr[],int i,int j)
//{
//	int temp = arr[i];
//	arr[i] = arr[j];
//	arr[j] = temp;
//}




//9.3
//#include<stdio.h>
//void Swap(int* a, int* b)
//{
//	int temp = *a;
//	*a = *b;
//	*b = temp;
//}
//void Read(int arr[])
//{
//	for (int i = 0; i < 5; i++)
//	{
//		scanf_s("%d", &arr[i]);
//	}
//}
//int main()
//{
//	int arr1[5], arr2[5], i=0;
//	printf("输入第一组5个数：\n");
//	Read(arr1);
//	printf("输入第二组5个数：\n");
//	Read(arr2);
//	for (i = 0; i < 5; i++)
//	{
//		Swap(&arr1[i], &arr2[i]);
//	}
//	printf("交换后的第一组数：\n");
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", arr1[i]);
//	}
//	printf("\n");
//	printf("交换后的第二组数：\n");
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", arr2[i]);
//	}
//	return 0;
//}


//9.4
//#include<stdio.h>
//void Swap(int* a, int* b)
//{
//	int temp = *a;
//	*a = *b;
//	*b = temp;
//}
//void Read(int arr[])
//{
//	for (int i = 0; i < 10; i++)
//	{
//		scanf_s("%d", &arr[i]);
//	}
//}
//int Findminindex(int arr[])
//{
//	int minindex = 0;
//	for (int i = 0; i < 10; i++)
//	{
//		if (arr[minindex] > arr[i])
//		{
//			minindex = i;
//		}
//	}
//	return minindex;
//}
//int Findmaxindex(int arr[])
//{
//	int maxindex = 0;
//	for (int i = 0; i < 10; i++)
//	{
//		if (arr[maxindex] < arr[i])
//		{
//			maxindex = i;
//		}
//	}
//	return maxindex;
//}
//int main()
//{
//	int arr[10], i;
//	printf("输入10个整数：\n");
//	Read(arr);
//	int min=Findminindex(arr);
//	int max=Findmaxindex(arr);
//	Swap(&arr[min], &arr[max]);
//	printf("交换后的数组为：\n");
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
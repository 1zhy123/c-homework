//#include<stdio.h>
//void datasort(int score[])
//{
//	int temp, k;
//	for (int i = 0; i < 9; i++)
//	{
//		k = i;
//		for (int j = i+1; j < 10; j++)                   
//		{
//			if (score[k] > score[j])
//			{
//				k = j;                        
//			}
//			if (k != i)
//			{
//				temp = score[k];
//				score[k] = score[i];           
//				score[i] = temp;
//			}
//		}
//	}
//}
//int main()
//{
//	int score[10];
//	for (int i = 0; i < 10; i++)
//		scanf_s("%d", &score[i]);
//	datasort(score);
//	for (int j = 0; j < 10; j++)
//	{
//		printf("%d ", score[j]);
//	}
//	return 0;
//}


//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//
//int main() {
//   
//    char wageNum[5][4] = { "000", "001", "002", "003", "004" };  
//    int deptNum[5] = { 11, 12, 21, 22, 22 };                    
//    char nameCode[5][6] = { "07001", "07002", "07003", "07004", "07005" }; 
//    int baseWage[5] = { 4000, 4000, 5000, 4500, 4500 };         
//    int subsidy[5] = { 1000, 1000, 1200, 1100, 1100 };          
//    int socialIns[5] = { 300, 300, 350, 320, 320 };             
//    int otherDed[5] = { 50, 50, 60, 40, 40 };                  
//    int housingFund[5] = { 1300, 1300, 1600, 1400, 1400 };      
//    int realWage[5];  
//
//   
//    for (int i = 0; i < 5; i++) {
//        
//        realWage[i] = baseWage[i] + subsidy[i] - socialIns[i] - otherDed[i] - housingFund[i];
//    }
//
//    
//    printf("工资号\t部门号\t姓名代码\t基本工资\t补助\t扣社保\t其他扣款\t住房公积金\t实发工资\n");
//    for (int i = 0; i < 5; i++) {
//      
//        printf("%s\t%d\t%s\t\t%d\t\t%d\t%d\t%d\t\t%d\t\t%d\n",
//            wageNum[i], deptNum[i], nameCode[i],
//            baseWage[i], subsidy[i], socialIns[i],
//            otherDed[i], housingFund[i], realWage[i]);
//    }
//
//    return 0;
//}



//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//
//int main() {
//    char text[3][80];
//    int upper = 0, lower = 0, digit = 0, space = 0, other = 0;
//
//    // 输入3行文字
//    printf("请输入3行文字（每行不超过80个字符）：\n");
//    for (int i = 0; i < 3; i++) {
//        // 用fgets读取整行，避免gets的安全性问题
//        fgets(text[i], 80, stdin);
//    }
//
//    // 遍历统计字符
//    for (int i = 0; i < 3; i++) {
//        for (int j = 0; text[i][j] != '\0'; j++) {
//            // 直接用ASCII码范围判断，不用库函数
//            if (text[i][j] >= 'A' && text[i][j] <= 'Z') {
//                upper++;
//            }
//            else if (text[i][j] >= 'a' && text[i][j] <= 'z') {
//                lower++;
//            }
//            else if (text[i][j] >= '0' && text[i][j] <= '9') {
//                digit++;
//            }
//            else if (text[i][j] == ' ') {
//                space++;
//            }
//            else if (text[i][j] != '\n') { // 排除fgets读取的换行符
//                other++;
//            }
//        }
//    }
//
//    // 输出统计结果
//    printf("大写字母：%d个\n", upper);
//    printf("小写字母：%d个\n", lower);
//    printf("数字：%d个\n", digit);
//    printf("空格：%d个\n", space);
//    printf("其他字符：%d个\n", other);
//
//    return 0;
//}



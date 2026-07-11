//12.1
//#include<stdio.h>
//#include<windows.h>
//struct Clock 
//{
//	int hour;
//	int minute;
//	int second;
//};
//void Update(struct Clock* clock)
//{
//	clock->second++;
//	if (clock->second >= 60)
//	{
//		clock->second = 0;
//		clock->minute++;
//	}
//	if (clock->minute >= 60)
//	{
//		clock->minute = 0;
//		clock->hour++;
//	}
//	if (clock->hour >= 24)
//	{
//		clock->hour = 0;
//	}
//}
//int main()
//{
//	struct Clock clock = { 23,59,50 };
//	while (1)
//	{
//		system("cls");
//		printf("%02d:%02d:%02d\n", clock.hour, clock.minute, clock.second);
//		Update(&clock);
//		Sleep(1000);
//	}
//	return 0;
//}



//12.3
#include <stdio.h>
#include <string.h>
#include <ctype.h>
typedef struct 
{
    char name[20];  
    int votes;      
} Candidate;
void toLower(char* str)
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        str[i] = tolower(str[i]);
    }
}
int main()  
{
    Candidate candidates[3] = { {"z", 0}, {"l", 0}, {"w", 0} };
    int invalid = 0; 
    int voters = 10;  
    printf("请输入10位选民的投票（输入候选人姓名，非候选人姓名为废票）：\n");
    for (int i = 0; i < voters; i++)
    {
        char input[20];
        printf("第%d位选民投票：", i + 1);
        scanf_s("%s", input,20);
        toLower(input);
        int is_valid = 0;  
        for (int j = 0; j < 3; j++) 
        {
            char temp[20];
            strcpy_s(temp, candidates[j].name);
            toLower(temp);  
            if (strcmp(input, temp) == 0)  
            {
                candidates[j].votes++;
                is_valid = 1;
                break;
            }
        }
        if (!is_valid)
        {
            invalid++;
        }
    }
    printf("\n===== 投票结果 =====\n");
    for (int j = 0; j < 3; j++)
    {
        printf("%s：%d票\n", candidates[j].name, candidates[j].votes);
    }
    printf("废票：%d张\n", invalid);
    return 0;
}
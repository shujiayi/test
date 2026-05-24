#include<stdio.h>
#include<string.h>
typedef struct Student
{
    int score;
    char name[21];
}s;
int main(){
    s str[100];
    int n;
    scanf("%d",&n);
    for (int i = 0; i <n; i++)
    {
        scanf("%d %s",&str[i].score,str[i].name);//.的优先级大于&，所以不用加括号
    }
    int max=str[0].score;
    char temp[21];
    strcpy(temp,str[0].name);
    for (int i = 1; i <n; i++)
    {
        if (str[i].score>max)
        {
            max=str[i].score;
            strcpy(temp,str[i].name);           
        }
        
    }
    printf("%s",temp);
    return 0;
    
}
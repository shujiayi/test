#include<stdio.h>
#include<string.h>
//Rock", "Scissors", "Paper
int main(){
    int N;
    scanf("%d",&N);
    char s1[10],s2[10];//装Rock", "Scissors", "Paper字母的
    for (int i = 0; i <N; i++)
    {
        scanf("%s %s",s1,s2);//更新字符串
        if (strcmp(s1,s2)==0)
        {
            printf("Tie\n");//C语言中不可以直接写s1==s2,来判断两个字符串是否相等
            //python和C++可以
        }else if (strcmp(s1,"Rock")==0&&strcmp(s2,"Scissors")==0||strcmp(s1,"Scissors")==0&&strcmp(s2,"Paper")==0||strcmp(s1,"Paper")==0&&strcmp(s2,"Rock")==0)
        {
            printf("Player1\n");
        }else{
            printf("Player2\n");
        }
    }
    return 0;
}
#include<stdio.h>
#include<string.h>
int main(){
    char s[101];
    //scanf输入的时候，不读取\n
    fgets(s,101,stdin);//字符串输入的时候，不用空格，空格也会被存进去
    int n=strlen(s);
    char s1[101];
    if (n>0&&s[n-1]=='\n')
    {
        s[n-1]='\0';//进行运算的是s，不是s1.
        n--;
    }
    for (int i = 0; i <n-1; i++)
    {
        s1[i]=s[i]+s[i+1];
    }
    s1[n-1]=s[n-1]+s[0];
    s1[n]='\0';
    printf("%s",s1);
    return 0;
    
}
//八进制到十进制
#include <stdio.h>
#include <string.h>
/*
//注意，scanf读取遇到空格才停止，这里的形式是连在一起的，明显字符串的形式

int octal[10]={0} ;  
for (int i = 0; i < 10; i++)
{
    scanf("%d",&octal[i]);
}*/
int main(){
    char octal[10];
    scanf("%s",octal);
    int decimal=0;
    int len=strlen(octal);
    for (int i = 0; i < len; i++)
    {
        decimal=decimal*8+(octal[i]-'0');
    }
    printf("%d",decimal);
    return 0;
}





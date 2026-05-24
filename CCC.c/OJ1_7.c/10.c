#include<stdio.h>
#include<ctype.h>
int main(){
    char str[201];
    fgets(str,201,stdin);
    for (int i = 0;str[i]!='\0'; i++)
    {
        if (isupper(str[i]))//判断字符，不是一整个字符串
        {
            str[i]=(str[i]-'A'-5+26)%26+'A';//把字符转为0-25的数字区间，26%26=0。
        }
        
    }
    printf("%s",str);
    return 0;
}
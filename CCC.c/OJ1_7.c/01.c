#include<stdio.h>
#include<string.h>
int main(){
    char str[256];
    //scanf不读取空格，空格不存入字符串，遇到空格，回车，tab就会停止读取
    //如要用scanf读取带有空格的要写成%[^\n];
    fgets(str,256,stdin);
    int count=0;
    for (int i = 0;str[i]!='\0'; i++)
    {
        if (str[i]>='0'&&str[i]<='9')//底层是ASCll码，是连续的，运算自动转ASCll
        {
            count++;
        }
        
    }
    
    //int len=strlen(str);strlen会计算空格，所以不行
    printf("%d",count);
    return 0;
}
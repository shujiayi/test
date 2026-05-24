//#include <ctype.h> // 用于字符判断函数
//islower
//isupper
#include<stdio.h>
#include<ctype.h>
int main(){
    char s[81];
    fgets(s,81,stdin);
    //大写小写的区间不同，大写是65-90，小写是97-122
    for (int i = 0;s[i]!='\0'; i++)
    {
        if (islower(s[i]))//判断是小写字母
        {
            if (s[i]=='z')
            {
                s[i]='a';
            }else{
                s[i]++;//后继一位，就++；
            }
            
        }else if (isupper(s[i]))//判断是大写字母
        {
            if (s[i]=='Z')
            {
                s[i]='A';
            }else{
                s[i]++;
            }
            
        }       
    }
    printf("%s",s);
    return 0;
}
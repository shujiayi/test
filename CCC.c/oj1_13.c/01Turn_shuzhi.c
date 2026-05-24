#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    int a,b;
    char n[100];
    scanf("%d %s %d",&a,n,&b);
    //1
    long long decimal=0;//十进制
    int len=strlen(n);
    for (int i = 0; i <len; i++)
    {
        char c=n[i];//临时存储，做运算
        int digit;//做当前字符对应的数字；
        if (isdigit(c))
        {
            digit=c-'0';
        }else if(islower(c)){
            //digit=c-'a';字符a是从十进制10开始算的;
            digit=10+c-'a';
        }else{
            digit=10+c-'A';
        }
        decimal=decimal*a+digit;
    }
    //2
    char res[100];
    int idx=0;
    if (decimal==0)
    {
        printf("0\n");
        return 0;
    }
    while (decimal>0)
    {
        int remainder=decimal%b;//remainder余数
        char ch;
        if (remainder<10)
        {
            ch=remainder+'0';
        }else{
            ch='A'+(remainder-10);//统一搞成大写
        }
        res[idx++]=ch;//余数转字符，存入结果数组
        decimal=decimal/b;
    }
    for (int i =idx-1; i>=0; i--)//i--!
    {
        printf("%c",res[i]);
    }
    printf("\n");
    return 0;
    
}
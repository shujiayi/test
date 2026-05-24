//十进制正整数转化成八进制
//八进制是，0到7，不用考虑进位，大于10的进制要考虑进位
//进位:16进制有A到F表示10到15，所以是进位表示，转成字符串的形式储存:remainder-10+'A';
#include<stdio.h>
int main(){
    int decimal;
    scanf("%d",&decimal);
    int remainder=0;//余数
    int octal[20]={0};
    int index=0;
    while (decimal!=0)
    {
        remainder=decimal%8;
        octal[index++]=remainder;//等下要逆序输出，后得到的要写在前面
        decimal/=8;
    }
    for (int i = index-1; i>=0; i--)
    {
        printf("%d",octal[i]);
    }
    return 0;
    
}
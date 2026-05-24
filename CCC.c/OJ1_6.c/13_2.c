#include<stdio.h>
#include<string.h>
/*1.定义字符串c，结果数组，
2.输入字符串，计算字符串长度，
3.遍历字符串k次，每一位取余，定义一个余数存余数
4.转换字符为字符串digit
4.从高位算出来的余数要乘10再进行取余
5.定义存k的数组的下标，if判断存入，count++
6.输出*/
int main(){
    char c[31];
    scanf("%s",c);
    int result[8]={0};
    int len=strlen(c);
    int count=0;
    for (int k=2; k<=9; k++)
    {
        int remainder=0;
        for (int j = 0; j <len; j++)
        {
            int digit=c[j]-'0';
            remainder=(remainder*10+digit)%k;//对整个数字取余，更新余数
        }
        if (remainder==0)
        {
            result[count++]=k;
        }
    }
    if (count==0)
    {
        printf("none");
    }else{
        for (int i = 0; i < count; i++)
        {
            printf("%d ",result[i]);
        }
    }
    return 0;
}
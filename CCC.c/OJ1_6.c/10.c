#include<stdio.h>
#include<string.h>
int main(){
    char a[201],b[201];
    //下面两个是数字数组，应该初始化{0};
    int numa[201]={0},numb[201]={0};//放逆序存的数组，保证按数组的顺序，从个位开始相加，好写进位        
    int lena,lenb,maxlen,carry=0;//a,b长度不一定一样
    scanf("%s %s",a,b);
    lena=strlen(a);
    lenb=strlen(b);
    maxlen=lena>lenb? lena:lenb;
    //逆序存储
    for (int i = 0; i <lena; i++)
    {
        numa[i]=a[lena-1-i]-'0';//运算，转字符为数字
    }
    for (int i = 0; i <lenb; i++)
    {
        numb[i]=b[lenb-1-i]-'0';
    }
    //逐位相加
    int res[205]={0};
    for (int i = 0; i < maxlen; i++)
    {
        int sum=numa[i]+numb[i]+carry;//sum是int型，不用+'0',搞成char，也存不了
        res[i]=sum%10;
        carry=sum/10;
    }
    if (carry>0)
    {   //先赋值，后++，maxlen变大一位
        //res[maxlen]=carry;
        res[maxlen++]=carry;//是什么意思？
        //printf("%d",res[maxlen]);//为什么原代码，没有这行
   //上面这种写法和写成下面这种效果一样
   //res[maxlen++]=carry;,不写 printf("%d",res[maxlen])
    }
    //一样的
    if (carry>0) {
        res[maxlen] = carry;
        maxlen++;  // 必须更新maxlen，让输出包含进位位
    }这种参考一下，和上面是一样的
     // 错误3：处理前导零，找到第一个非零位
    int start = maxlen - 1;
    while (start > 0 && res[start] == 0) {
        start--;//不等于0，就不-1，此时start就是第一个非0数
    }
    for (int i =start; i>=0; i--)
    {
        printf("%d",res[i]);
    }
    return 0;
}
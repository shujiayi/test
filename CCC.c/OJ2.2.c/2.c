#include<stdio.h>
//大整数阶乘，n要乘大整数里的每个数
int main(){
    int n;
    scanf("%d",&n);//n太大了，所以不能用递归函数
    int res[40000]={0};//其他都是0，一个都不初始化才是垃圾值
    res[0]=1;//第一个初始化为1，做乘法初始化为1
    int len=1;
    //int carry=0;
    for (int i = 2; i <=n; i++)
    {
        long long carry=0;//初始化在这里比在前面好,long long型避免 乘法 溢出
        for (int j = 0; j < len; j++)
        {
            res[j]=res[j]*i;
        }
        while (res[j]>0)
        {
            res[len]=carry%10;
            len++;
            carry=carry/10;
        }
    }
    for (int i = len-1; i>=0; i--)
    {
        printf("%d",res[i]);
    }
    return 0;
}
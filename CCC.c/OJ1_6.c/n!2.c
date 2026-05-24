#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);//n太大了，所以不能用递归函数
    int res[40000]={0};//其他都是0，一个都不初始化才是垃圾值
    res[0]=1;
    int len=1;
    //int carry=0;
    for (int i = 2; i <=n; i++)
    {
        long long carry=0;//初始化在这里比在前面好,long long型避免 乘法 溢出
        for (int j = 0; j < len; j++)
        {
            int product=res[j]*i+carry;
            res[j]=product%10;
            carry=product/10;
        }                       //这个循环全部过完了，才会轮到while;
        while (carry>0)
        {
            res[len]=carry%10;
            len++;
            carry=carry/10;//加了这个就过了。为什么？carry=0;也可以
        }
    }
    for (int i = len-1; i>=0; i--)
    {
        printf("%d",res[i]);
    }
    return 0;
}

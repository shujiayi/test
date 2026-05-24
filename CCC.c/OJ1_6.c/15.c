#include<stdio.h>
//n<=50的阶乘会非常大，需要用数组模拟高精度加法和乘法
//1初始化，数组存储大整数
//2累加阶乘，循环计算每个数的阶乘，累加到总和中
//3.阶乘细节，循环:每次乘以当前数，数组存储结果
//4加法，处理进位
//5输出，从高到低位遍历结果数组，去掉前导0.
int main(){
    int N;
    scanf("%d",&N);
    int sum[200]={0};
    sum[0]=1;
    int jiecheng[200]={1};
    for (int i = 2; i<=N; i++)
    {
        int carry=0;
        for (int j = 0; j<200; j++)
        {
            int t=jiecheng[j]*i+carry;
            jiecheng[j]=t%10;
            carry=t/10;
        }
        for (int j = 0; carry>0&&j < 200; j++)
        {
            int t=jiecheng[j]+carry;
            jiecheng[j]=t%10;
            carry=carry/10;
        }
        carry=0;
        for (int j = 0; j<200; j++)
        {
            int t=sum[j]+jiecheng[j]+carry;
            sum[j]=t%10;
            carry=t/10;
        }
        for (int j = 0; carry>0&&j<200; j++)
        {
            int t=sum[j]+carry;
            sum[j]=t%10;
            carry=t/10;
        }
    }
    int start=200-1;
    while (start>0&&sum[start]==0){
        start--;
    }
    for (int i =start;i>=0; i--)
    {
        printf("%d",sum[i]);
    }
    return 0;
}
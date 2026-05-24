//回文素数
#include<stdio.h>
#include<math.h>
int issushu(int num){
    if (num<=1) return 0;
    if(num%2==0) return 0;
    for (int i = 2; i <=sqrt(num); i++)
    {
        if (num%i==0)
        {
            return 0;
        }
    }
    return 0;
}
int ishuiwen(int num){
    int original=num;//存原数
    int reserve=0;//存储反转后的数
    while (num>0)
    {
        reserve=reserve*10+num%10;
        num/=10;
    }
    return original==reserve;
}
int main(){
    int n;
    scanf("%d",&n);
    int count=0;
    int result[10000]={0};
    for (int i =10^(n-1); i <10^n; i++)//3位数，100到999，不是1到999，100=10^(3-1)
    {
        if (issushu(i)&&ishuiwen(i))
        {
            result[count++]=i;
        }
        
    }
    printf("%d\n",count);
    for (int i = 0; i <count; i++)
    {
        printf("%d ",result[i]);
    }
    return 0;
}
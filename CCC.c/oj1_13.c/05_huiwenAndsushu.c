#include<stdio.h>
#include<math.h>
int huiwen(int n){
    int original=n;
    int reserve=0;//reserve 反转，反向，保留，预定
    while (n>0)
    {
        reserve=reserve*10+n%10;
        n/=10;
    }
    return original==reserve;
}
int sushu(int n){
    if(n<=1)return 0;
    for(int i=2;i<=sqrt(n);i++)
    {
       if (n%i==0)
       {
        return 0;
       }
    }
    return 1;
}
int main(){
    int n;
    int count=0;
    scanf("%d",&n);
    for (int i =11; i <=n; i++)
    {
        if(huiwen(i)&&sushu(i)){
            count++;
        }
    }
    printf("%d",count);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main(){
    int n;
    scanf("%d",&n);
    int N=abs(n);
    
    int reserve=0;
    while (N>0)
    {
        reserve=reserve*10+N%10;
        N/=10;
    }
    if (n<0)
    {
        printf("-");
    }
    printf("%d",reserve);
    int a,b;
    scanf("%d%d",&a,&b);
    int res=pow(a,b);
    printf("%d",res);
    return 0;
}

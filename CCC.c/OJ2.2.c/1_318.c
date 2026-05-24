//等差数列公式：An=a1+(n-1)*d;n是项数
#include<stdio.h>
int main(){
    int a1,a2,n;
    scanf("%d%d%d",&a1,&a2,&n);
    int d=a2-a1;
    int res=a1+(n-1)*d;
    printf("%d",res);
    return 0;
}
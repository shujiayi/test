#include<stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    int sign=(N<0)? -1:1;
    N=(N<0)?-N:N;
    double now=0;
    while(N>0){
        now=now*10+N%10;
        N/=10;
    }
    int new=now*sign;
    printf("%d",new);
    return 0;
}
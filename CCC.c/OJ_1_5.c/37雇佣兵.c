#include<stdio.h>
int main(){
    int M,N,X;
    scanf("%d %d %d",&M,&N,&X);
    int n=N;
    int remain=X;
    int need;
    for(int i=0;i<X;i++){
        need=(M+n-1)/n;
        if(need>remain){
            break;
        }
        remain-=need;
        n+=M/n;//n为当前最大战力,消耗元素才涨战力。
        if(remain<0){
            break;
        }

        }
        printf("%d",n);
        return 0;
    }

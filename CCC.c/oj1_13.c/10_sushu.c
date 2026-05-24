#include<stdio.h>
#include<math.h>
int sushu(int n)
{
    if(n<2) return 0;
    if(n==2) return 1;
    if(n%2==0) return 0;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;
}
int main(){
    int X,Y;
    scanf("%d %d",&X,&Y);
    if(X>Y){
        int t=X;
        X=Y;
        Y=t;
    }
    int count=0;
    for (int j = X; j <=Y; j++)
    {
        if(sushu(j)){
            count++;
        }
    }
    printf("%d\n",count);
    return 0;
}
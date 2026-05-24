//剪刀石头布，的周期性通过取余获得
#include<stdio.h>
int main(){
    int N,NA,NB;
    scanf("%d %d %d",&N,&NA,&NB);
    int A[NA];
    int B[NB];
    for (int i = 0; i < NA; i++)
    {
        scanf("%d",&A[i]);
    }
    for (int i = 0; i < NB; i++)
    {
        scanf("%d",&B[i]);
    }
    int counta=0;
    int countb=0;
    for (int i = 0; i < N; i++)
    {
        int a=A[i%NA];
        int b=B[i%NB];
        if (a==2&&b==5||a==0&&b==2||a==5&&b==0)
        {
            counta++;
        }
        if (b==2&&a==5||b==0&&a==2||b==5&&a==0)
        {
            countb++;
        }
    }
    if (counta>countb)
    {
        printf("A");
    }
    else if (countb>counta)
    {
        printf("B");
    }else{
        printf("draw");
    }
    return 0;
}
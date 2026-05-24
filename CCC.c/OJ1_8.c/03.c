#include<stdio.h>
//一直不过，也不知道是为什么
int main(){
    int m,n;
    scanf("%d %d",&m,&n);
    int arr[100][100];
    for (int i = 0; i <m; i++)
    {
        for (int j = 0; j <n; j++)
        {
            scanf("%d",&arr[i][j]);//i,j不是m和n
        }
        
    }
    int sum1=0;
    int sum2=0;
    int sum3=0;
    int sum4=0;
    for (int j = 0; j <n; j++)
    {
         sum1+=arr[0][j];
    }
    for (int j = 0; j <n; j++)
    {
        sum2+=arr[m-1][j];        //下标是m-1不是m
    }
    for (int i= 0; i<m; i++)
    {
         sum3+=arr[i][0];
    }
    for (int i= 0; i <m; i++)
    {
         sum4+=arr[i][n-1];
    }
    int sum=sum1+sum2+sum3+sum4-arr[0][0]-arr[0][n-1]-arr[m-1][0]-arr[m-1][n-1];
    printf("%d",sum);
    return 0;
}
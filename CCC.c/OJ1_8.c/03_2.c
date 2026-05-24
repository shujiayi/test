#include<stdio.h>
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
    int sum=0;
    for (int i = 0; i <m; i++)
    {
        for (int j = 0; j <n; j++)
        {
            if(i==0||i==m-1||j==0||j==n-1)//i=0.i=m-1,j=0,j=n-1都只会出现一次所以不用担心重复加的情况
            {
                sum+=arr[i][j];
            }
        }
    }
    printf("%d",sum);
    return 0;
}
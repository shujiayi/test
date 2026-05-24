#include<stdio.h>
#include<string.h>
int main(){
    int arr[5][5];
    for (int i = 0; i <5; i++)
    {
        for (int j = 0; j <5; j++)
        {
            scanf("%d",&arr[i][j]);
        }
        
    }
    int n,m;
    scanf("%d %d",&n,&m);
    n--;
    m--;
    for (int j = 0; j <5; j++)
    {
        int temp=arr[m][j];
        arr[m][j]=arr[n][j];
        arr[n][j]=temp;
    }
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0;j<5; j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
    
}
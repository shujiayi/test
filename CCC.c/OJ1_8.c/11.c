#include<stdio.h>
int main(){
    int n,m;
    int arr[100][100];
    int res[100][100];
    scanf("%d %d",&n,&m);
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j <m; j++)
        {
            scanf("%d",&arr[i][j]);
        }
        
    }
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j <m; j++)
        {
            res[j][n-1-i]=arr[i][j];
        }
        
    }//输出结果
    for (int i = 0; i<m; i++)
    {
        for (int j= 0; j <n; j++)
        {
            if (j==0)
            {
                printf("%d",res[i][j]);
            }else{
                printf(" %d",res[i][j]);
            }
            
        }
        printf("\n");
        
    }
    return 0;
    
    
}
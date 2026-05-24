#include <stdio.h>
int main(){
    int n,m,k;
    scanf("%d %d %d",&n,&m,&k);
    int A[100][100],B[100][100];
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j <m; j++)
        {
            scanf("%d",&A[i][j]);
        }
        
    }
    for (int i = 0; i <m; i++)
    {
        for (int j = 0; j <k; j++)
        {
            scanf("%d",&B[i][j]);
        }
        
    }
    int C[100][100]={0};
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j <k; j++)
        {
            for (int t= 0; t<m;t++)
            {
                C[i][j]+=A[i][t]*B[t][j];//是阶乘！
            }
            
        }
        
    }
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j<k; j++)
        {
            if (j == k-1) {
                printf("%d", C[i][j]);
            } else {
                printf("%d ", C[i][j]);
            }
        }
        //注意格式！
        printf("\n");//换行
    }
    return 0;
    
}
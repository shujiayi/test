#include<stdio.h>
//矩阵转置:是 原矩阵的 行 和 列互换
int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    int arr[100][100];
    int trans[100][100];
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j<m; j++)
        {
            scanf("%d",&arr[i][j]);
        }
        
    }
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j<m; j++)
        {
            trans[j][i]=arr[i][j];
        }
    }
    for (int i = 0; i <m; i++)//i 和 j互换，行数和列数也换了
    {
        for (int j = 0; j <n; j++)
        {
            printf("%d ",trans[i][j]);
        }
        printf("\n");
    }
    return 0;
}
#include<stdio.h>
int main(){
    int m,n;
    scanf("%d %d",&m,&n);
    int str1[101][101],str2[101][101];
    for (int i = 0; i <m; i++)
    {
        for (int j = 0; j <n; j++)
        {
            scanf("%d",&str1[i][j]);
        }
    }
    for (int i = 0; i <m; i++)
    {
        for (int j = 0; j <n; j++)
        {
            scanf("%d",&str2[i][j]);
        }
    }
    int count=0;
    for (int i = 0; i <m; i++)
    {
        for (int j = 0; j <n; j++)
        {
            if (str1[i][j]==str2[i][j])
            {
                count++;
            }   
        }
    }
    // 要(double) ，不然 整数除法的精度丢失,会直接为零
    double rate=(double)count/(m*n)*100;//转成浮点数计算
    printf("%.2lf",rate);
    return 0;
}
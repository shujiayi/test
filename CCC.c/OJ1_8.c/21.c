#include<stdio.h>
//左上到右下的输出二维数组，下标满足关系式i+j=sum，同一对角线，sum相同
int main(){
    int row,col;
    scanf("%d %d",&row,&col);
    int arr[100][100];
    for (int i = 0; i <row; i++)
    {
        for (int j = 0; j <col; j++)
        {
            scanf("%d",&arr[i][j]);
        }
        
    }
    //取每一个sum,就是每一条对角线的情况
    for (int sum= 0; sum<=row+col-2; sum++) // 取了等于号，就要-2，防止溢出
    {
    //对于每一个sum，取相应的i，和j与之对应，i+j=sum；
        for (int i = 0; i <row; i++)
        {
            int j=sum-i;//sum=i+j;
    //====== 确保j在[0, col-1]范围内（有效列）========
            if (j>=0&&j<col)
            {
                printf("%d\n",arr[i][j]);
            }
            
        }
        
    }
    
    return 0;
}
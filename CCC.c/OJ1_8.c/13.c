#include<stdio.h>
#include <math.h>  // 用于round函数（四舍五入）
int main(){
    int n,m;
    int arr[100][100];
    scanf("%d %d",&n,&m);
    int temp[100][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d",&arr[i][j]);
            temp[i][j]=arr[i][j];
        }
        
    }
    //问题 3：覆盖原数组数据，导致后续计算错误
    //你直接在原数组 arr 上修改值，后续像素计算时会用到已经被修改过的值（而不是原始输入），导致结果错误。
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            //if (i==0&&i==n&&j==0&&j==m)
            if (i==0||i==n-1||j==0||j==m-1)
            {
                continue;
            }
            // 计算自身 + 上下左右共5个像素的总和,用上面读取的数组本身进行运算
            int sum = temp[i][j] + temp[i-1][j] + temp[i+1][j] + temp[i][j-1] + temp[i][j+1];
            // 求平均值并用round函数四舍五入（round函数返回double，转成int）
            arr[i][j] = (int)round(sum / 5.0);
        }
        
    }
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
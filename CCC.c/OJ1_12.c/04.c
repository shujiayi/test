//遍历所有可能的子矩阵：在 A 中，子矩阵 C 的左上角可以出现在 (i,j) 位置（i范围：0 ≤ i ≤ m-r；j范围：0 ≤ j ≤ n-s）
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>  // 用于INT_MAX
int main() {
    int m, n;
    int A[100][100];
    int r, s;
    int B[100][100];
    // 1. 读取矩阵A的尺寸和元素
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }
    // 2. 读取矩阵B的尺寸和元素
    scanf("%d %d", &r, &s);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < s; j++) {
            scanf("%d", &B[i][j]);
        }
    }
    int minsum=INT_MAX;//极大值
    int best_i=0;
    int best_j=0;
    for (int i = 0; i <=m-r; i++)//
    {
        for (int j = 0; j<=n-s; j++)//左上角的坐标遍历
        {
            int sum=0;//每一个C数组比之前，要令为0；
            for (int x= 0; x < r; x++)//每一个i，j上面的c数组，遍历
            {
                for (int y = 0; y < s; y++)
                {
                    //a，b矩阵差和
                    //这里的A就是C
                    sum+=abs(A[i+x][j+y]-B[x][y]);
                }
                
            }
            if (sum<minsum)
            {
                minsum=sum;
                best_i=i;
                best_j=j;
            }
            
            
        }
        
    }
    for (int x = 0; x < r; x++)
    {
        for (int y = 0; y < s; y++)
        {
            if (y>0)
            {
                printf(" ");
            }
            printf("%d",A[best_i+x][best_j+y]);
        }
        printf("\n");
        
    }
    return 0;
    
    
}
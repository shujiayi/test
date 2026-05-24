#include<stdio.h>
#include<limits.h>
//INT_MAX 定义在头文件 <limits.h>,用于表示 int 类型能存储的最大值
int main(){
    int n;
    scanf("%d",&n);
    int mat[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    // 存储每次消减前第二行第二列的值（输出需要n-1个，最后补1*1的0）
    int res[100];
    int index=0;
    int current_size=n;
    while (current_size>1)// =1的时候就是1*1的情况了
    {
        res[index++]=mat[1][1];//1的下标是 二行和二列
        // 2. 行归0：每一行减去该行最小值
        for (int i = 0; i < current_size; i++)
        {
            int min_row=INT_MAX;
            for (int j = 0; j<current_size; j++)
            {
                if (mat[i][j]<min_row)
                {
                    min_row=mat[i][j];
                }
                
            }
            for (int j = 0; j <current_size; j++)
            {
                mat[i][j]-=min_row;
            }
        }
        // 3. 列归0：每一列减去该列最小值
        for (int j = 0; j < current_size; j++) {
            // 找当前列的最小值
            int min_col = INT_MAX;
            for (int i = 0; i < current_size; i++) {
                if (mat[i][j] < min_col) {
                    min_col = mat[i][j];
                }
            }
            // 该列所有元素减去最小值
            for (int i = 0; i < current_size; i++) {
                mat[i][j] -= min_col;
            }
        }
        // 4. 消减：删除第二行和第二列，生成新矩阵（存储到原数组的前current_size-1行/列）
        int new_mat[100][100];
        int new_i=0;
        for (int i = 0; i <current_size; i++)
        {
            if(i==1) continue;//跳过第二行，直接从i==2再开始
            int new_j=0;
            for (int  j = 0; j <current_size; j++)
            {
                if(j==1)continue;
                new_mat[new_i][new_j++]=mat[i][j];
            }
            new_i++;
            //过完了一整行的所有列，行才++
        }
        // 将新矩阵复制回原mat数组
        current_size--;
        for (int i = 0; i <current_size; i++)
        {
            for (int j = 0;j<current_size; j++)
            {
                mat[i][j]=new_mat[i][j];
            }   
        }
    }
    // 输出结果（最后补一个0，对应样例）
    for (int i = 0; i <n-1; i++)
    {
        printf("%d\n",res[i]);
    }
    printf("0\n");
    return 0;
    
}
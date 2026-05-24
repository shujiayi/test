#include <stdio.h>

#define MAX_SIZE 100

int main() {
    int n, m;
    // 读取行数n和列数m
    scanf("%d %d", &n, &m);

    int A[MAX_SIZE][MAX_SIZE], B[MAX_SIZE][MAX_SIZE];

    // 读取矩阵A
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // 读取矩阵B
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // 计算并输出矩阵和
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            // 对应位置元素相加
            int sum = A[i][j] + B[i][j];
            // 输出元素，每行最后一个元素后不加空格
            //printf("%d",sum);
            if (j == m - 1) {
                printf("%d", sum);
            } else {
                printf("%d ", sum);
            }
        }
        // 每行结束换行
        printf("\n");
    }

    return 0;
}
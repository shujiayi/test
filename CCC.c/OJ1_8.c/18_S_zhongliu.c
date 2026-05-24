#include <stdio.h>
#include <limits.h>  // 用于INT_MAX和INT_MIN

#define MAX_N 1000  // 题目中n不大于1000

int main() {
    int n;
    scanf("%d", &n);

    int min_row = INT_MAX, max_row = INT_MIN;
    int min_col = INT_MAX, max_col = INT_MIN;

    // 遍历每个像素，找到0的行列范围
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int pixel;
            scanf("%d", &pixel);
            if (pixel == 0) {
                // 更新0的最小/最大行、列
                if (i < min_row) min_row = i;
                if (i > max_row) max_row = i;
                if (j < min_col) min_col = j;
                if (j > max_col) max_col = j;
            }
        }
    }

    // 计算内部像素数：(行范围长度-2) * (列范围长度-2)
    int rows = max_row - min_row - 1;//a到b个数为b-a+1,so,内部边界为b-a+1-2=b-a-1;
    int cols = max_col - min_col - 1;
    int result = rows * cols;

    printf("%d\n", result);
    return 0;
}
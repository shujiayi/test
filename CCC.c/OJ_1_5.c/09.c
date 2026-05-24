#include <stdio.h>

int main() {
    int m, n;
    scanf("%d %d", &m, &n); // 读取范围m到n
    
    int sum = 0;
    // 遍历m到n的所有数，累加奇数
    for (int i = m; i <= n; i++) {//直接用i，更加方便
        if (i % 2 != 0) { // 判断是否为奇数
            sum += i;
        }
    }               //如果用m++，会使n-m+1缩小，达不到预期；
    
    printf("%d\n", sum);
    return 0;
}
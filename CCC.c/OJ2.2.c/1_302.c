#include <stdio.h>

int main() {
    int a, b, c;
    // 读取输入的三个整数
    scanf("%d %d %d", &a, &b, &c);
    // 计算并输出 (a + b) * c 的结果
    long long res=(a + b) * c;
    printf("%d\n", res);
    return 0;
}
#include <stdio.h>
//不用数组
int main() {
    int M;
    scanf("%d", &M);  

    int num, max, min;
    scanf("%d", &num); 
    max = min = num;    // 初始化为第一个数

    // 遍历剩下的 M-1 个数
    for (int i = 1; i < M; i++) {
        scanf("%d", &num);
        if (num > max) {
            max = num;  
        }
        if (num < min) {
            min = num;  
        }
    }

    printf("%d\n", max - min); 
    return 0;
}
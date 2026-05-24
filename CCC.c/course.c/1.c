#include <stdio.h>

// 定义打印函数：参数n为打印次数
void printHello(int n) {
    for (int i = 0; i < n; i++) {  // 循环n次
        printf("你好\n");          // 每次打印“你好”并换行
    }
}

int main() {
    // 设定打印5次，可自行修改数值
    printHello(5);  // 调用函数，传入打印次数
    return 0;
}
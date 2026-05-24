//计算浮点数相除的余数
//用%g格式
#include <iostream>
#include <cmath>   // 用于 floor() 函数
#include <cstdio>  // 用于 printf()，在c里面的标准输入输出<cstdio>
using namespace std;

int main() {
    double a, b;
    cin >> a >> b;
    // 计算余数：r = a - floor(a/b) * b，floor()是对a/b进行向下取整，再加余数就等于a
    double remainder = a - floor(a / b) * b;//余数
    // 按要求格式输出，去除尾部多余的0
    printf("%g", remainder);
    return 0;
}
/*
 %g 是 printf 中用于输出浮点数的智能精简格式符，核心规则：
1、自动选择 %f（固定小数）或 %e（科学计数法）中更简洁的格式；
2、自动删除小数点后尾部无意义的 0（比如 0.460100 会变成 0.4601）；
3、如果小数部分全为 0，会直接去掉小数点（比如 5.0000 会变成 5）；
4、默认保留 6 位有效数字（可通过 %.ng 调整，比如 %.4g 保留 4 位有效数字）*/
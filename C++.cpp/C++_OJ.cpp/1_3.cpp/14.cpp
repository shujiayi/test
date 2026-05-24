#include <iostream>
#include <cmath>  // 用于ceil函数 向上取整
using namespace std;

const double PI = 3.14159;  // 题目给定的π值

int main() {
    int h, r;
    cin >> h >> r;
    // 计算单桶体积（立方厘米 = 毫升）
    double volume = PI * r * r * h;
    // 总水量：20升 = 20000毫升
    double total = 20000.0;
    // 向上取整得到桶数
    int buckets = ceil(total / volume);
    cout << buckets << endl;
    return 0;
}
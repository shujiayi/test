#include <iostream>
#include <cmath>  // 用于ceil函数向上取整
using namespace std;


int main() {
    int n,x, y;
    cin >>n>> x >> y;
    int eat=ceil(y*1.0/x);// y/x是做整除运算，要把y*1.0转成浮点类型才能保留小数部分
    int res=n-eat;
    cout << res << endl;
    return 0;
}
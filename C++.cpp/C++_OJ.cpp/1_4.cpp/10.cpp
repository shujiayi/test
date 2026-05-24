#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    cout << ((a < 60) ^ (b < 60) ? 1 : 0) << endl;
    return 0;
}
^ 按位异或，两个相同,得值为0<不同为1
上面两个括号里面的判断,返回值是bool型的,1和0
同为1或同为0,不符合,^值为0,不同是异或值为1,为真输出1
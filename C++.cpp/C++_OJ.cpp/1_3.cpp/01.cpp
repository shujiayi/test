#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;//自动跳过空格，如果要读逗号，就用一个变量（char comma）吃掉逗号
    cout<<a+b<<endl;
    return 0;
}
//整除和取余运算，/和%
int main() {
    int a, b;
    cin >> a >> b;      // 读入：被除数a，除数b
    cout << a / b << " " << a % b << endl;
    return 0;
}
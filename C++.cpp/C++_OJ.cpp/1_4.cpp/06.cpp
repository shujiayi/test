//判断是否为两位数
#include<bits/stdc++.h>
using namespace std;
int main(){
    int a;
    cin>>a;
    int n=0;
    while (a!=0)//88/10=8,8/10=0,99/10=9,9/10=0,整数自动去掉小数部分
    {
        n++;
        a/=10;
    }
    if (n==2)
    {
        cout<<"1"<<endl;
    }else
    {
        cout<<"0"<<endl;
    }
    return 0;
    
}
其他更简洁的写法
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    cout << (n >= 10 && n <= 99 ? 1 : 0) << endl;
    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    // 判断是否在[10, 99]闭区间内
    if (n >= 10 && n <= 99) {
        cout << 1 << endl;
    } else {
        cout << 0 << endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    if (n%3==0&&n%5==0)
    {
        cout<<"YES"<<endl;
    }else
    {
        cout<<"NO"<<endl;
    }
    return 0;
    
}

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    cout << (a >= 10 || b >= 20 ? 1 : 0) << endl;
    return 0;
}

||是逻辑运算的或
&&是逻辑运算的和
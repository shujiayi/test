#include <iostream>
#include <algorithm> // 包含max函数
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    cout << max({a, b, c}) << endl; // C++11初始化列表写法
    return 0;
}
max(a,b,c)是错误写法
max(a,b)是正确写法
max({a,b,c})是初始化列表写法，正确的

//判断是否是三角形
//判断3边的所有情况
#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >> b >> c;
    
    // 方法2：完整三边判断（兼容所有情况，无需排序）
    
    if (a + b > c && a + c > b && b + c > a) {
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }
    
    return 0;
}


//排序后判断
#include <iostream>
#include <algorithm> // 用于排序
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    
    // 方法1：排序后判断（最简洁，不易出错）
    int arr[] = {a, b, c};  arr是指针,arr+1指针移动一个步长
    sort(arr, arr + 3); // 升序排序，arr[0]最小，arr[2]最大
    仅需判断：最小边+次小边 > 最大边,两边只差就不用判断了
    if (arr[0] + arr[1] > arr[2]) {
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }
    
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int main(){
    int y;
    cin>>y;
    if (y%400==0||(y%100!=0&&y%4==0)){
    
        cout<<"Y"<<endl;
    }
    else
    {
        cout<<"N"<<endl;
    }
    return 0;
}
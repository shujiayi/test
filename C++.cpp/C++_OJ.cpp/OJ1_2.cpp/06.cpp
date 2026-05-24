//强制类型转换，使浮点数向零舍入
#include<iostream>
using namespace std;
int main(){
    float a;
    cin>>a;
    int b=a;// 和 int b=(int)a;效果一样 
    cout<<b<<endl;
    return 0;
}
//计算由两个点，组成的线段长度
#include<bits/stdc++.h>
using namespace std;
int main(){
    double xa,ya,xb,yb;
    cin>>xa>>ya;
    cin>>xb>>yb;
    double dx=xb-xa;
    double dy=yb-ya;
    double length=sqrt(dx*dx+dy*dy);
    cout<<fixed<<setprecision(3)<<length<<endl;
    return 0;
}
double dist(double x1,double y1,double x2,double y2){
    double dx=x2-x1;
    double dy=y2-y1;
    return sqrt(dx*dx+dy*dy);
}
int main(){
    double x1, y1, x2, y2, x3, y3;
    // 读取一行输入的6个浮点数
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
    
    // 计算三角形的三条边长
    double a = dist(x2, y2, x3, y3);  // 边a（点2到点3）
    double b = dist(x1, y1, x3, y3);  // 边b（点1到点3）
    double c = dist(x1, y1, x2, y2);  // 边c（点1到点2）
    
    // 海伦公式计算面积
    double p = (a + b + c) / 2;  // 半周长
    double area = sqrt(p * (p - a) * (p - b) * (p - c));
    
    // 输出保留2位小数（fixed确保显示两位，不足补0）
    cout << fixed << setprecision(2) << area << endl;
    return 0;
}







#include <iostream>
using namespace std;

int main() {
    int A, B;
    cin >> A >> B;
    //小转大，强转，转一个就符合运算
    long long result =(long long)A * B;  // 用long long存储乘积，防止int溢出,乘积要防止太大，超过int
    cout << result << endl;
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int res=pow(2,n);//pow()要放在<cmath>头文件里，用万能头文件也可以,pow()是对浮点型 ，写成int(pow(2,n)),转型
    cout<<res<<endl;
    return 0;
}
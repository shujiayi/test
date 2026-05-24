#include <iostream>
using namespace std;

class Circle{
private:
    double radius;
    const double PI; // 只声明，不赋值
public:
    // 构造函数：在初始化列表中初始化 const 成员
    Circle(double r) : radius(r), PI(3.14) {} //构造函数（参数列表）：类成员（为该类成员初始化），类成员2（初始化）
    double calcArea();
};

double Circle::calcArea(){
    return PI * radius * radius; // this-> 可以省略
}

int main(){
    Circle circle(10);
    cout << "area:" << circle.calcArea() << endl;
    return 0;
}
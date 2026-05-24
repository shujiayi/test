//用类创建10个圆，放在指针数组里,先用类创建一个圆
//用this指针访问成员
//普通数组用点访问类函数（不包括构造函数）
//指针数组用->访问类函数（不包括构造函数）
#include<bits/stdc++.h>
using namespace std;
class Circle{
    private:
    double radius;
    const double PI=3.14;
    public:
    Circle(double radius);
    double calcarea();
};
Circle::Circle(double radius)
{
    this->radius=radius;
}
double Circle::calcarea()
{
    return PI*this->radius*this->radius;
}
int main(){
    Circle c[3]={Circle(1),Circle(2),Circle(3)}; //后面是初始化半径
    double sum=0;
    for (int i = 0; i <3;i++) {
        sum+=c[i].calcarea();
    }
    cout<<"total arae:"<<sum<<endl;
    return 0;
}
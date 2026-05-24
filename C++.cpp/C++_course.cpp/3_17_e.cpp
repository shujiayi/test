//用指针数组
#include<iostream>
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
double Circle::calcarea(){
    return PI*this->radius*this->radius;
}
int main(){
    Circle * c[10];
    for (int i = 0; i < 10; i++)
    {
        //Circle c[i]=new Circle(i+1);    前一个是元素，后一个是给每个圆的初始化半径
        c[i]=new Circle(i+1);//不要重复定义Circle类型
    }
    double sum=0;
    for (int i = 0; i <10;i++) {
        sum+=c[i]->calcarea();
    }
    cout<<"total arae:"<<sum<<endl;
    for (int i = 0; i < 10; i++)
    {
        delete c[i];
    }
    return 0;
}
/*
int* arr = new int[10];
delete[] arr;
在这里，要写成delete[] arr	，不能写成 delete arr[]，因为是释放整个数组，不是释放单个元素
*/
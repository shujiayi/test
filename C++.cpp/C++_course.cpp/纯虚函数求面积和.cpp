//用纯虚函数，求几个图形的面积之和，并加一到两个图形，进行扩充
//要记得写构造函数初始化，构造函数要用子类 类名
#include<bits/stdc++.h>
using namespace std;
class Shape{
    public:
    virtual double area()=0;//和子类构造函数成员初始化列表无关
};
class Circle:public Shape{
    private:
    double radius;
    const double PI=3.14;
    public:
    Circle(double radius):radius(radius){}
    double area(){//父类的area函数是不带参数的，所以这里不能传参，直接用this
        return this->PI*this->radius*this->radius;
    }
};
class Rectangle:public Shape
{
private:
    double length;
    double width;
public:
    Rectangle(double length, double width):length(length),width(width){}
    double area(){//area不传参
        return this->length*this->width;
    }
};
class Triangle:public Shape
{
private:
    double a,b,c;
public:
    Triangle(double a,double b,double c):a(a),b(b),c(c){}
    double area(){
        double p=(a+b+c)/2;
        return sqrt(p*(p-a)*(p-b)*(p-c));
    }
};
class Square :public Shape
{
private:
    double side;
public:
    Square(double side):side(side){}
    double area(){
        return this->side*this->side;
    }
};
class Trapezoid :public Shape//梯形
{
private:
    double top,bottom,hight;
public:
    Trapezoid(double top,double bottom,double hight):top(top),bottom(bottom),hight(hight){}
    double area(){
        return (this->top+this->bottom)*this->hight/2.0;
    }
};
double sumarea(Shape * p[],int n){
    double sum=0;
    for (int i = 0; i <n; i++)
    {
        sum+=p[i]->area();//函数调用要加括号，数组形参要写[],数组实参不用写[]
    }
    return sum;
}
int main(){
    Shape * shape[]={new Circle(1),new Circle(2),new Rectangle(2,3),new Rectangle(4,5),new Triangle(3,4,5),new Triangle(5,5,6),new Square(2),new Square(3),new Trapezoid(2, 4, 3),new Trapezoid(3, 5, 4)};
    double totalsum=sumarea(shape,10);
    cout<<"total sum= "<<totalsum<<endl;
    for (int i = 0; i <10; i++)
    {
        delete shape[i];
    }
    return 0;
}


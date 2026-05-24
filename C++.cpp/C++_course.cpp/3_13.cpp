#include<bits/stdc++.h>
using namespace std;
struct student
{
    int sno;
    string name;
    int yuwen;
    int shuxue;
    bool operator>(struct student& stu)
    {
        return yuwen>stu.yuwen;
    }
    bool operator<(struct student& stu)
    {
        return yuwen<stu.yuwen;
    }
};
int main(){
    struct student stu1={1,"xiaoming",100,90};
    struct student stu2={2,"xiaohua",100,85};
    if (stu1>stu2)
    {
        cout<<"sno:"<<stu1.sno<<"name:"<<stu1.name<<endl;
    }else if(stu1<stu2){
        cout<<"sno:"<<stu2.sno<<"name:"<<stu2.name<<endl;
    }else
    {
        if (stu1.shuxue>stu2.shuxue)
        {
            cout<<"sno:"<<stu2.sno<<"name:"<<stu2.name<<endl;
        }else
        {
            cout<<"sno:"<<stu1.sno<<"name:"<<stu1.name<<endl;
        }
    }
    return 0;
}
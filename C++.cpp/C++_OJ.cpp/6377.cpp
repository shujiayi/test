//生日相同
#include<bits/stdc++.h>
using namespace std;
//用map映射写，是键值对的形式
//生日键值设计：m*100 + d是关键技巧，把(月,日)转换成一个整数
//利用map的自动排序特性，天然满足「日期从前到后」的输出要求，无需额外排序
bool cmp(string& a,string& b){ //不写const也可以，写也可以，这是不可变量
    if (a.size()!=b.size())
    {
        return a.size()<b.size();//长度小的在前面
    }
    return a<b;
}

int main(){
    int n;
    cin>>n;
    map<int,vector<string>> birthday_map;//生日映射
    for (int i = 0; i <n; i++)
    {
        string name;
        int m,d;
        cin>>name>>m>>d;
        int key=m*100+d;//生日键
        birthday_map[key].push_back(name);//一样生日的名字放一起，用同一个键
        //已经排序好键了，默认升序，小到大
    }
    bool has_same=false;
    for (auto& entry:birthday_map)//有两种数据类型,entry会从头开始遍历map
    {
        int key=entry.first; //键值在编译器里是不可修改的，int&表示可修改，所以不加
        //变量名要和map()里面规定的一样
        vector<string>& names=entry.second;
       
        //if (names>=2),错误写法
        if(names.size()>=2)
        {
            has_same=true;
            sort(names.begin(),names.end(),cmp);//begin和end要会用
            int m=key/100;
            int d=key%100;
            cout<<m<<" "<<d;
            for (string& name:names) //不加&也可以，就是传不传值的区别，加&，就不用传更快一点
            {                      //不写成const string也可以，写也可以 
                cout<<" "<<name;
            }
            cout<<endl;
        }
       
    }
    if (!has_same)
    {
        cout<<"None"<<endl;
    }
    
    return 0;
}
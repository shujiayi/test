//计算分数的浮点数，精度位9位小数
#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    double res=(double)a/b;//强转，只要改变a或b其中一个的类型就可以实现浮点数的除法
    cout<<fixed<<setprecision(9)<<res<<endl;
    return 0;
}
int main(){
    int a,b;
    cin>>a>>b;
    double res=(double)b/a*100;
    cout<<fixed<<setprecision(3)<<res<<"%"<<endl;
    return 0;
}
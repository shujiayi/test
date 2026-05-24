#include<bits/stdc++.h>
using namespace std;
/*int main(){
    int n;//n---10^9,int 20亿
    cin>>n;
    if (n>0)
    {
        cout<<"positive"<<endl;
    }
    else if (n==0)//==才是判断
    {
        cout<<"zero"<<endl;//输出字符串，要用双引号
    }
    else{
        cout<<"negative"<<endl;
    }
    return 0;
    
}
cout<<(n>0? "positive":(n<0? "negative":"zero"))<<endl;
三目运算符来判断，后一个括号是第一次判断的整体部分*/


/*int main(){
    float a;
    cin>>a;
    float res=abs(a);
    cout<<fixed<<setprecision(2)<<res<<endl;
    return 0;
}*/

/*int main(){
    int a;
    cin>>a;
    if (a%2!=0)
    {
        cout<<"odd"<<endl;
    }else
    {
        cout<<"even"<<endl;
    }
    return 0;
    
}*/
int main(){
    char a;
    cin.get(a);//要读空白字符，cin>>a;不会读空白字符
    
    if (a%2==0)//计算是用ascll码值进行计算
    {
        cout<<"NO"<<endl;
    }else{
        cout<<"YES"<<endl;
    }
    return 0;
}
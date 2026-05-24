#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    stack<double> nibolan;
    while (cin>>s)
    {
        if (s=="+"||s=="-"||s=="*"||s=="/")
        {
            double num1=nibolan.top();
            nibolan.pop();
            double num2=nibolan.top();
            nibolan.pop();
            double res;
            if (s=="+")
            {
                res=num1+num2;
            }
            if (s=="-")
            {
                res=num1-num2;
            }
            if (s=="*")
            {
                res=num1*num2;
            }
            if (s=="/")
            {
                res=num1/num2;
            }
            nibolan.push(res);
        }
        else{
            double num=stof(s);
            //atof 是字符串转为float
            //stof 是string转为f，两者有本质不同
            nibolan.push(num);
        }
        
    }
    cout<<setprecision(2)<<nibolan.top()<<"\n";
    return 0;
}
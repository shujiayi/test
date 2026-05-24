#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    stack<double> nibolan;
    while(cin>>s){
        if (s=="+"||s=="-"||s=="*"||s=="/") {
            double num1=nibolan.top();
            nibolan.pop();
            double num2=nibolan.top();
            nibolan.pop();
            double res;
            if (s=="+") res=num1+num2;
            if(s=="-")  res=num1-num2;
            if(s=="*") res=num1*num2;
            if(s=="/") res=num1/num2;
            nibolan.push(res);
        } else {
            double num=stod(s);
            nibolan.push(num);
        }
    }
    cout<<setprecision(2)<<nibolan.top()<<endl;
    return 0;
}
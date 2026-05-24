//c++的波兰表达式
#include<bits/stdc++.h>
using namespace std;
double evaluate(){
    //用单个字符会吃掉空格，用字符串不会吃掉空格
    string token;
    cin>>token;
    if (token[0] =='+'||token[0] =='-'||token[0] =='/'||token[0] =='*')
    {
        double left=evaluate();
        double right=evaluate();
        switch (token[0])
        {
        case '+':
            return left+right;
        case '-':
            return left-right;
        case '/':
            return left/right;
        case '*':
            return left*right;
        default:
            break;
        }
    }
    //只有当token是数字时，才能走到这里
    return atof(token.c_str());//这里放的是字符串，不是单个字符
    //因为atof()函数的本质就是，把字符串转成double型，本来就不能处理char类型
}
int main(){
    double res=evaluate();
    cout<< fixed << setprecision(6) <<res<<endl;
    return 0;
}

//atof 只接受 C 语言格式的字符串
//c_str() 的作用：把 C++ 字符串 → 转换成 C 语言能看懂的字符串
#include<iostream>
using namespace std;
int main(){
    char a;
    cin>>a;
    int b=(int)a;
    cout<<b<<endl;
    return 0;
}
int main(){
    int a;
    cin>>a;
    char b=(char)a;
    cout<<b<<endl;
    return 0;
}
int main(){
    int a;
    cin>>a;
    bool b=(bool)a;
    int c=b;
    cout<<c<<endl;
    return 0;
}
int main(){
    char str[]="Hello, World!";
    
    cout<<sizeof(str)<<endl;
    return 0;
}

char str[] 是不完整的数组声明。C++ 要求字符数组必须明确长度（除非用字符串字面量直接初始化，如 char str[] = "Hello"
sizeof 针对数组时，返回的是整个数组占用的内存字节数（比如上面定义的 str[1000]，sizeof(str) 永远是 1000），和用户实际输入了多少个字符无关
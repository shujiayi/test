#include<bits/stdc++.h>
using namespace std;
double calc(double num1,double num2,char op){
    switch (op)
    {
    case '+':
        return  num1+num2;
    case '-':
        return num1-num2;    
    case '*':
        return  num1*num2;
    case '/':
        return  num1/num2;
    default:
        break;
    }
} 
int main(){
    char str[50];
    char token[50][5];
    stack<double> bolan;
    cin.getline(str,100);
    int index=0;
    char* p=strtok(str," ");
    while (p)
    {
        strcpy(token[index++],p);
        p=strtok(NULL," ");
    }
    index--;
    while (index>=0)
    {
        if (!strcmp(token[index],"+")||!strcmp(token[index],"-")||!strcmp(token[index],"*")||!strcmp(token[index],"/"))//strcmp比较的是两个字符串，所以用双引号隔开
        {
            double num1=bolan.top();
            bolan.pop();
            double num2=bolan.top();
            bolan.pop();
            bolan.push(calc(num1,num2,token[index][0]));//运算符只占一个，所有列表取0，防止多读
        }
        else{
            double num=atof(token[index]);
            bolan.push(num);//压栈
        }
        index--;
    }
    cout<<bolan.top()<<"\n";
    return 0;
}
/*  [ == EOF ]：
    判断「是否读到了输入的末尾」
    EOF是 C 语言的宏，全称End Of File，代表文件 / 输入流的结束（值是 - 1）；
    控制台输入里,你敲Ctrl+D（Linux/Mac）或Ctrl+Z（Windows）,就会触发 EOF
    代表「表达式已经输入完了，没有更多 Token 了」
*/
/*
    if (scanf("%s", token) == EOF) {    先运算,再判断，所以一定会执行scanf输入语句
        return 0;                       判断输入停止后才会返回0,终止当前层
    }                                   这里不需要EOF
*/
#include<stdio.h>
#include <stdlib.h>//atof(str),字符串转浮点数double
double evaluate(){
    char token[5];//token:最小元素
    scanf("%s",token);//输入的每个元素后面，都跟一个空格，scanf遇到空格停止,
    //所以每次递归读取的第一个元素就是我要处理的
    //每次读取都覆盖原来的
    
    //如果是运算符
    if (token[0]=='+'||token[0]=='-'||token[0]=='*'||token[0]=='/')//定层
    {
        double left=evaluate();//递归找该层的左边数，调用一次，就读取一次
        double right=evaluate();//再递归找该层的右边数
        //该层的结果数 是上一层的 左 或 右边数
        switch (token[0])
        {
        case '+':
            return left+right;//不用break，因为是return
        case '-':
            return left-right;
            
        case '*':
            return left*right;
      
        case '/':
            return left/right;
       
        default:
            break;
        }
    }
    //不是运算符，是数字的字符才转成浮点数，成为evaluate当前的返回值，存入left和right里
    //return atof(token[0]);
    return atof(token);//atof(str)里面放字符串，不是单个字符！
}
int main(){
    double result=evaluate();
    printf("%lf\n",result);//double型
    return 0;
}
#include<stdio.h>
int main(){
    long long x;//x是大于0的所以，取无符号的类型
    long long y;
    scanf("%lld %lld",&x,&y);//题目要求输入用空格分开，so要空一下
    if(x>y){
        printf(">");
    }else if(x==y){
        printf("=");
    }else{
        printf("<");
    }
    return 0;
}

long long类型的占位符是%lld
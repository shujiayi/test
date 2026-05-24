#include<stdio.h>
int add(int num1,int num2){
    return num1+num2;
}
int subtract(int num1,int num2){
    return num1-num2;
}
int multiply(int num1,int num2){
    return num1*num2;
}
int divide(int num1,int num2){
    return num1/num2;
}
int modulus(int num1,int num2){
    return num1%num2;
}
int calculate(int num1,char op,int num2){
    switch (op)
    {
    case '+':
        return add(num1,num2);
    break;
    case '-':
        return subtract(num1,num2);
    break;
    case '*':
    return multiply(num1,num2);
    break;
    case '/':
        return divide(num1,num2);
    break;
    case '%':
        return modulus(num1,num2);
    break;
    default:
        break;
    }
}
int main(){
    int a,b;
    char p;
    scanf("%d %d %c",&a,&b,&p);
    int result=calculate(a,p,b);
    printf("%d",result);
}
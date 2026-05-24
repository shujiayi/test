#include<stdio.h>
int main(){
    int N,K;
    scanf("%d %d",&N,&K);
    double rate=1+K/100.0;//注意除数是100.0！
    //小数除法，会保留小数部分，如果是除100，整数除法，不保留小数部分！
    double sum=200; //sum后面要和浮点数进行乘法运算，int会丢失小数部分，double，可以保留小数部分
    int M;
    int found=0;//标志
    int current=0;//多定义一个变量，不要改变N的值
    for(M=1;M<=20;M++){ //就<=20;不满足就设一个标志标记
        current+=N;
        if(current>=sum){
            found=1;
            break;    //跳出
        }
        sum*=rate;    //下一年，房子涨价
    }
    if(found){    //逻辑判断，=1为真，执行，否则。。
        printf("%d",M);
    }else{
        printf("Impossible");
    }
    return 0;
}
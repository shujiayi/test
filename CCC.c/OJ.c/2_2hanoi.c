#include<stdio.h>
void hannoi(int n,char a,char b,char c){//形参只要写变量名，三个位置表示起始，目标，中转轴
    if(n==1){
        printf("%c->%d->%c\n",a,n,b);
        return;//要写return表示结束
    }
    //实参是具体数，比如现在的abc，是要输出的实参，
    hannoi(n-1,a,c,b);//a='a',b='c',c='b',形参和实参
    printf("%c->%d->%c\n",a,n,b);//现在的b='c',b变量名里面放的是c所以输出的是c
    hannoi(n-1,c,b,a);
    //printf("%c->%d->%c",c,n,b);不用写
}
int main(){
    int n;    
    char c1,c2,c3;
    scanf("%d %c %c %c",&n,&c1,&c2,&c3);
    hannoi(n,c1,c2,c3);//定义了char就不要单引号，没有定义char就要用单引号'a'
    return 0;
}
#include<stdio.h>
int main(){
    int base=8;
    int weight;
    char a;
    scanf("%d %c",&weight,&a);
    if(weight>1000){
        int add=(weight-1000+499)/500;//499,当1500时，不会多加1；
        base+=add*4;
    }
    if(a=='y'){
        base+=5;
    }
    printf("%d",base);
    return 0;

}
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int d3=n%3==0;
    int d5=n%5==0;
    int d7=n%7==0;
    if(d3){
        printf("3"); 
    }
    if(d5){
        printf(d3?" 5":"5");
    }
    if(d7){
        printf((d3||d5)?" 7":"7");
    }
    if(!(d3||d5||d7)){
        printf("n");
    }
    return 0;
}
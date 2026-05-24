#include<stdio.h>
int main(){
    int h;
    scanf("%d",&h);
    double hight=h;
    double total=h;
    for(int i=2;i<=10;i++){
        hight/=2;
        total+=hight*2;
    }
    printf("%g\n",total);
    printf("%g\n",hight/2);
    return 0;
}
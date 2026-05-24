#include<stdio.h>
int main(){
    int year,month,day;
    scanf("%d %d %d",&year,&month,&day);
    int days=0;
    int months[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    if((year%4==0&&year%100!=0)||year%400==0){
        months[2]=29;
    }
    int m;//老系统，要把m放在外面定义
    for (m =1; m<month; m++)
    {
        days+=months[m];
    }
    days+=day;
    printf("%d",days);
    return 0;
}
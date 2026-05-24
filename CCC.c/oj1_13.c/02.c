#include<stdio.h>
int main(){
    int w;//一月一号
    scanf("%d",&w);
    int month[]={31,28,31,30,31,30,31,31,30,31,30,31};
    int totalmonth=0;
    //找出一年的13号是星期5，有12个月
    for (int i = 0; i <12; i++)
    {
        int weekday=(w+12+totalmonth)%7;//一月一号是w星期，+12天是13号，对7取余是星期数，每个月不同，要加上前面的总天数
        if (weekday==5)
        {
            printf("%d\n",i+1);
        }
        totalmonth+=month[i];
    }
    return 0;
}
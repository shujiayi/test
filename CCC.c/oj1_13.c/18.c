#include<stdio.h>
int main(){
    int year,month,day;
    scanf("%d-%d-%d",&year,&month,&day);
    day+=1;
    int month_days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    if (year%400==0||(year%4==0&&year%100!=0))
    {
        month_days[2]=29;
    }
    if (day>month_days[month])
    {
        month+=1;
        day=1;
        if (month>12)
        {
            year+=1;
            month=1;
        }
    }
    //%02d:输出整数，2是最小宽度，不足两位就补0，大于两位就直接输出，例如123，就是123
    printf("%d-%02d-%02d",year,month,day);
    return 0;
    
}
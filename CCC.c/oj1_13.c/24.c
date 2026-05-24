#include<stdio.h>
int main(){
    int year,month;
    scanf("%d %d",&year,&month);
    //1900.1.1到目标日期的前一个月的的总天数
    int totalday=0;
    for (int i = 1900; i < year; i++)
    {
        if (i%400==0||(i%4==0&&i%100!=0))
        {
            totalday+=366;
        }else{
            totalday+=365;
        }
    }
    int monthday[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    for (int i = 1; i < month; i++)
    {
        if (year%400==0||(year%4==0&&year%100!=0))
        {
            monthday[2]=29;
        }
        totalday+=monthday[i];
    }
    int startweek=(totalday+1)%7;//1900.1.1到1900.1.2的月份差0天，(0+1)%7=1,是周一
    if (startweek==0)
    {
        startweek=7;
    }
    printf("Sun Mon Tue Wed Thu Fri Sat\n");
    //共打印startweek-1个空，1到<startweek,就是startweek-1个
    for (int i = 0; i <startweek; i++)//打印1号前的空格，空4个，i从0开始！！！
    {
        printf("    ");
    }
    for (int day = 1; day <=monthday[month] ;day++)
    {
        printf("%3d ",day);
        if ((startweek+day-1)%7==6) //6的时候换行 0 1 2 3 4 5 6
        {
            printf("\n");
        }
        
    }
    if ((startweek+monthday[month]-1)%7!=0) 
    {
        printf("\n");
    }
    return 0;
}
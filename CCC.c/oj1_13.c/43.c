#include<stdio.h>
//两个月1号相差的天数计算，如9.1到12.1: 30(9) +31(10) +30(11),不包括12月即加到大月的前一天，不包括两个月的第一天
int isleapyear(int year){
    return year%400==0||(year%4==0&&year%100!=0);
}
int monthdays(int year,int month){
    int months[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    if (month==2&&isleapyear(year))
    {
        return 29;
    }
    return months[month];
}
int main(){
    int n;
    scanf("%d",&n);
    for (int  i = 0; i < n; i++)
    {
        int year,m1,m2;
        scanf("%d %d %d",&year,&m1,&m2);
        int m_small=m1<m2? m1:m2;
        int m_large=m1>m2? m1:m2;
        int totalday=0;
        for (int m=m_small; m<m_large; m++)
        {
            totalday+=monthdays(year,m);
        }
        if (totalday%7==0)
        {
            printf("YES\n");
        }else{
            printf("NO\n");
        }
    }
    return 0;   
}
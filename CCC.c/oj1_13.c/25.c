#include<stdio.h>
int isleapyear(int year){
    return year%400==0||(year%4==0&&year%100!=0);
}
long long datetodate(int year,int month,int day){
    long long totalday=0;
    for (int y =1; y<year; y++)
    {
        if (isleapyear(y))
        {
            totalday+=366;
        }else{
            totalday+=365;
        }
    }
    int monthdays[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    if (isleapyear(year))
    {
        monthdays[2]=29;
    }
    for (int m = 1; m<month; m++)
    {
        totalday+=monthdays[m];
    }
    totalday+=day;
    return totalday;
}
int main(){
    int startyear,startmonth,startdat;
    int endyear,endmonth,endday;
    scanf("%d %d %d",&startyear,&startmonth,&startdat);
    scanf("%d %d %d",&endyear,&endmonth,&endday);
    long long starttotal=datetodate(startyear,startmonth,startdat);
    long long endtotal=datetodate(endyear,endmonth,endday);
    printf("%d",endtotal-starttotal);
    return 0;
}
#include<stdio.h>
int isleapyear(int year){
    return year%400==0||(year%100!=0&&year%4==0);
}
int monthday(int year,int month){
    int months[]={31,28,31,30,31,30,31,31,30,31,30,31};
    if (isleapyear(year)&&month==2)
        {
            return 29;//因为会遍历好多年，直接改数组元素，不是闰年的时候就改不回来了，所以写一个函数，直接返回29，不改变数组元素
        }
        return months[month-1];
}
int main(){
    int days;
    scanf("%d",&days);
    int year=2000;
    int month=1;
    int day=1;
    while (1)
    {
        int yearday= isleapyear(year)? 366:365;
        if (days<=yearday)
        {
            break;
        }
        days-=yearday;
        year++;
    }
    
    
    while (1)
    {
        
        int currentmonthday=monthday(year,month);        
        if (days<=currentmonthday)
        {
            break;
        }
        days-=currentmonthday;
        month++;
    }
    day+=days;
    //一维字符串指针数组,装的是，字符串的指针，遍历，会遍历每个字符串(的首地址)
    char* week[] = {"Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    //返回值是，每个字符串的首地址指针
    int weekindex=(day-1)%7;//day开始=1,index=0,指向saturday，正确
    char* weekday=week[weekindex];//指针变量接受字符串指针 
    printf("%d-%02d-%02d %s",year,month,day,weekday);
    return 0;
}






/*#include <stdio.h>

// 判断是否为闰年：是返回1，否返回0
int isLeap(int year) {
    if (year%4==0||(year%100==0&&year%400!=0)) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int days;          // 输入的“逝去天数”
    scanf("%d", &days);

    // 初始化起始日期：2000年1月1日（这一天是星期六）
    int year = 2000;
    int month = 1;
    int day = 1;

    // 步骤1：逐年扣减天数，确定目标年份
    while (1) {
        int year_days = isLeap(year) ? 366 : 365; // 当年总天数（闰年366，平年365）
        if (days < year_days) { // 剩余天数不足一年，停止逐年扣减
            break;
        }
        days -= year_days; // 扣减当年天数
        year++;            // 年份+1
    }

    // 步骤2：逐月扣减天数，确定目标月份
    // 每月天数数组（下标1~12对应1~12月，平年2月28天）
    int month_days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    while (1) {
        int curr_month_days = month_days[month];
        // 若当前是2月且是闰年，2月改为29天
        if (month == 2 && isLeap(year)) {
            curr_month_days = 29;
        }
        if (days < curr_month_days) { // 剩余天数不足一月，停止逐月扣减
            break;
        }
        days -= curr_month_days; // 扣减当月天数
        month++;                 // 月份+1
    }

    // 步骤3：计算最终日期（剩余天数直接加到起始日1上）
    day += days;35

    // 步骤4：计算星期几
    // 2000-01-01是星期六，“逝去天数”对7取余后映射到星期名称
    const char *week[] = {"Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    int week_idx = days % 7; // 用剩余天数（实际是“相对于2000-01-01的偏移”）取余
    const char *day_of_week = week[week_idx];

    // 步骤5：按格式输出（%02d保证月、日是两位数，不足补0）
    printf("%04d-%02d-%02d %s\n", year, month, day, day_of_week);

    return 0;
}*/

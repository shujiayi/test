#include<stdio.h>
//加LL是让数字变成长整型
int isrunnian(int year){
    return (year%400==0||(year%4==0&&year%100!=0));
}
int yearday(int year){
    return isrunnian?366:365;
}
int monthday(int year,int month){//month=1,2,3...
    int monthdays[]={0,31,28,31,30,31,30,31,31,30,31,30,31};//1索引是一月，0索引就随便占一个数
    if (month==2&&isrunnian(year))
    {
        return 29;
    }
    return monthdays[month];
}
//总天数的秒数
long long calculatetotalseconds(int hour,int minute,int second,int day,int month,int year){
    long long total = 0;
    // 1. 累加整年份的秒数（2000到year-1年）
    for (int y = 2000; y < year; y++) {
        total += (long long)yearday(y) * 24 * 60 * 60;
    }
    // 2. 累加整月份的秒数（1月到month-1月）
    for (int m = 1; m < month; m++) {
        total += (long long)monthday(year, m) * 24LL * 60LL * 60LL;
    }
    // 3. 累加天数的秒数（day-1天，因为1号是0天的秒数,就是1号不算秒数
    total += (long long)(day - 1) * 24LL * 60LL * 60LL;
    // 4. 累加小时、分钟、秒的秒数
    total += (long long)hour * 60LL * 60LL + (long long)minute * 60LL + second;
    return total;
}
int main() {
    int n;
    scanf("%d", &n); // 输入测试用例数
    while (n--) //后自减，先循环一遍再自减，n=0就不执行循环 
    {
        int h, m, s, day, mon, year;
        // 按格式读取常规时间和日期：hour:minute:second day.month.year
        scanf("%d:%d:%d %d.%d.%d", &h, &m, &s, &day, &mon, &year);
        
        // 步骤1：计算总常规秒数
        long long totalsec = calculatetotalseconds(h, m, s, day, mon, year);
        // 步骤2：换算特殊时间的时、分、秒
        // 特殊单位：1特殊秒=1常规秒，1特殊分=100特殊秒，1特殊时=100特殊分，1特殊天=10特殊时
        const long long specilsec = 100;    // 每特殊分钟的秒数
        const long long specilhour = 100;   // 每特殊小时的分钟数
        const long long specilday = 10;    // 每特殊天的小时数
        const long long specilweek = 10;    // 每特殊周的天数
        const long long specilmonth = 10;  // 每特殊月的周数
        const long long specilyear = 10;  // 每特殊年的月数
        // 拆分特殊秒、分、时, 从小到大拆
        long long spesec=totalsec%specilsec;
        long long reserve=totalsec/specilsec;
        long long spemin=reserve%specilhour;
        reserve=reserve/specilhour;
        long long spehour=reserve%specilday;
        reserve=reserve/specilday;
        // 步骤3：换算特殊日期的日、月、年
        long long specday = reserve % specilweek;
        reserve = reserve / specilweek;
        long long specweek = reserve % specilmonth;
        reserve = reserve / specilmonth;
        long long specmonth = reserve % specilyear;
        long long specyear = reserve / specilyear;
        
        // 特殊日、月从1开始计数，需+1；时、分、秒从0开始，直接输出
        //前面的计算，取余，取整,结果都是从0开始偏移，要求从1开始计数，就要+1，从1开始偏移
        specday += 1;
        specmonth += 1;
        specyear += 1; // 特殊年从1开始（对应常规2000年为特殊1年）
        
        // 按格式输出：mhour:mmin:msec mday.mmonth.myear,变量名
        printf("%lld:%lld:%lld %lld.%lld.%lld\n", spehour, spemin, spesec, specday, specmonth, specyear);
    }
    return 0;
}
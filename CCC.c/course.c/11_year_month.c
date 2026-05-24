//任务分解；1.判断闰年 2.计算月份天数 3.计算1号是星期几 4.打印日历格式
/*int runnian(int year){
    if((year%4==0&&year%100!=0)||(year%400==0)){
        return 1;
    }
}*/
#include <stdio.h>
// 1. 判断闰年：能被4整除但不能被100整除，或能被400整除
int isLeapYear(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        return 1; // 是闰年
    } else {
        return 0; // 不是闰年
    }
}
// 2. 获取月份天数
int getDaysInMonth(int year, int month) {
    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12://可以并列
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return isLeapYear(year) ? 29 : 28; // 闰年2月29天，否则28天
        default:
            return -1; // 月份输入错误
    }
}
// 3. 计算该月1日是星期几（Zeller公式，注意：1月、2月需按上一年的13、14月计算）
int getFirstDayOfMonth(int year, int month) {
    if (month == 1 || month == 2) {
        year--;//是上一年的年份
        month += 12;//1+12=13；2+12=14；
    }
    int q = 1; // q是日期，要求1号的星期
    int h = (q + (13 * (month + 1)) / 5 + year + year / 4 + 6 * (year / 100) + year / 400) % 7;
    // Zeller公式结果：0=星期六，1=星期日，2=星期一...6=星期五 → 转换为：0=星期日，1=星期一...6=星期六
    return (h + 6) % 7;//取余
}
// 4. 打印日历
void printCalendar(int year, int month) {
    int days = getDaysInMonth(year, month);
    int firstDay = getFirstDayOfMonth(year, month); // 0=周日，1=周一...6=周六
    // 打印日历表头
    printf("\n======= %d年%d月 =======\n", year, month);
    printf(" 日 一 二 三 四 五 六\n");
    
    // 打印1日之前的空格（对齐星期）
    for (int i = 0; i < firstDay; i++) {
        printf("   "); // 每个空格占3字符（和日期对齐）
    }
    // 打印日期
    for (int day = 1; day <= days; day++) {
        printf("%2d ", day); // 日期占2字符，右对齐
        // 每7天换行（周六后换行）
        if ((firstDay + day) % 7 == 0) {
            printf("\n");
        }
    }
    printf("\n");
}
int main() {
    int year, month;
    // 输入年份和月份
    printf("请输入一个年份(例如:2001):");
    scanf("%d", &year);
    printf("请输入一个月份(1-12的数字):");
    scanf("%d", &month);
    // 校验月份合法性
    if (month < 1 || month > 12) {
        printf("月份输入错误！\n");
        return 1;
    }
    // 打印日历
    printCalendar(year, month);
    return 0;
}
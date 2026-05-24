#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    
    int total_n=0;//短信需要拆分的条数
    for (int i = 0; i < n; i++)
    {
        int len;
        scanf("%d",&len);//每条短信的字数
        total_n+=(len+69)/70;//向上取整
    }
    double cost=(double)total_n*0.1;
    printf("%.1lf",cost);
    return 0;
    
}
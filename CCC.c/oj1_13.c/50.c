#include <stdio.h>
#include <string.h>
int main(){
    char num[1001];
    scanf("%s",num);
    int sum=0;
    int len=strlen(num);
    for (int i = 0; i < len; i++)
    {
        sum+=num[i]-'0';
    }
    while (sum>=10)
    {
        int temp=0;
        //比如3位数，要判断3次才能取完各个位的数，不加sum>0就只会判断一次
        while (sum>0)//对于 sum=sum/10;  要保证 最后一位在，才进行继续取各个位
        {
            temp+=sum%10;
            sum=sum/10; 
        }
        sum=temp;//新一轮的和赋值给sum，如果sum>=10，继续循环，如果没有就跳出
    }
    printf("%d",sum);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main(){
    char num[501];
    scanf("%s",num);
    char res[501]={0};//存商
    int remainder=0;
    int res_index=0;//当前商的下标，即商的位数
    int len=strlen(num);
    for (int i = 0; i < len; i++)
    {
        int digit=num[i]-'0';
        remainder=remainder*10+digit;
        int res_digit=remainder/13;
        remainder=remainder%13;
        //去掉前导0，一个很聪明的办法，||或，满足条件一就不判断条件2了
        if (res_index>0||res_digit!=0)
        {
            res[res_index++]=res_digit+'0';//第一次不满足条件1，就找到满足条件2的，就去掉前导0了，后面只满足条件1，就忽略2了
        }
    }
    if (res_index==0)
    {
        printf("0\n");
    }else{
        printf("%s\n",res);
    }
    printf("%d\n",remainder);
    return 0;
    
}
#include<stdio.h>
#include<string.h>
int main(){
    char str[20];
    scanf("%s",str);
    int n=strlen(str);
    if (str[n-1]=='\n')
    {
        str[n-1]='\0';
        n--;
    }
    
    char*poit=strchr(str,'.');//返回值是'.'位置的指针。要指向后面的小数数字,就指针向后一位，point+1 or point[1],偏移量为1.
    int len=strlen(poit+1);//point是指针+1，strlen的长度从point首指针，到'\0'打止,刚好是所有小数的长度
    double decimal=0.0;//表示十进制数
    double weight=1.0/8.0;//小数部分权重是：1/进制数，如1/10 ,1/8^n；整数部分是10^n,8^n
    for (int i = 0; i <len; i++)
    {
        int digit=poit[1+i]-'0';//转换为数字，进行运算
        decimal+=digit*weight;//十进制=八进制各个位的权重相加
        weight/=8.0;//权重^n
    }
    char result[50];
    //把数字放进数组里的方法
    sprintf(result,"%.15f",decimal);//把decimal，按15位小数的格式输入进result数组中，15位是为了保证精度
    int res_len=strlen(result);
    for (int i =res_len-1; i>=0; i--)
    {
        if (result[i]=='0')
        {
            result[i]='\0';
        }else if (result[i]=='.')
        {
            result[i]='\0';
            break;
        }else{
            break;//非0，就停止
        }
    }
    printf("%s [8] = %s [10]\n",str,result);
    return 0;
}
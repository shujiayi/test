//C 实现提取排序数字
#include<stdio.h>
#include<stdlib.h>
#include <ctype.h>   // 用于isdigit()函数判断字符是否为数字
#include <string.h>  // 用于strlen()函数获取字符串长度

//字符串的有效长度不包括结束符\0,但是包括\n

int main(){
    char str[305];//一个字符是一个元素
    int num[300];//存转换的数字，一个数字是一个元素
    fgets(str,305,stdin);//避免scanf("%s")截断空格/换行
    int len=strlen(str);
    if (str[len-1]=='\n')
    {
        str[len-1]='\0';
    }
    int num_count=0;
    int temp_num=0;//临时存储字符串转成的整数
    for (int i = 0; str[i]!='\0'; i++)
    {
        if (isdigit(str[i]))
        {
            //拼接数字
            temp_num=temp_num*10+(str[i]-'0');
        }else{//遇到打断
            if (temp_num!=0)
            {
                num[num_count++]=temp_num;
                temp_num=0;
            }
            
        }
        
    }
    if (temp_num!=0)//检查最后一个是字符数字的情况，没存入整型数组中，排除
    {
        num[num_count++]=temp_num;
    }
    for (int i = 0; i < num_count-1; i++)//对整型数组进行冒泡排序，长度numcount
    {
        for (int j = 0; j < num_count-1-i; j++)
        {
            if (num[j]>num[j+1])
            {
                int t=num[j];
                num[j]=num[j+1];
                num[j+1]=t;
            }
            
        }
    }
    if (num_count==0)
    {
        printf("0\n");
        return 0;   //这里可以写
    }else{
        for (int i = 0; i < num_count; i++)
        {
            if (i==0)
            {
                printf("%d",num[i]);
            }else{
                printf(",%d",num[i]);
            }
            
        }
        printf("\n");
        
    }
    
    return 0;
    
}

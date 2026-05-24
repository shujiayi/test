//strtoll是 C 标准库<stdlib.h>中的函数，全称string to long long，作用是把字符串形式的数字转换成long long类型的数值

//long long strtoll(const char *str, char **endptr, int base);
/*
const char *str：待转换的字符串（这里是nums_str[i]，即输入的带前导 0 / 符号的数字字符串）。
char **endptr：指向指针的指针，用于存储转换结束后第一个非数字字符的地址（本题中未使用该值，但必须传参）。
int base：转换的进制（本题用10表示十进制）*/
#include <stdio.h>
#include <string.h>
#include<stdlib.h>//strtoll
#include <stdbool.h>
void print_simplified(const char* s){
    int len=strlen(s);
    int start=0;
    if (start==len)
    {
        printf("0");
        return;// 不 return 0;在void里面，停止只要写return，0是int型,全部结束，return可以不写
    }
    bool isnegative=false;//负号
    if (s[start]=='+'||s[start]=='-')
    {
        if (s[start]=='-')
        {
            isnegative=true;
        }
        start++;//接下来从符号位后面的数字开始
    }
    // 跳过0
    while (start<len&&s[start]==0)
    {
        start++;
    }
    if (isnegative)
    {
        printf("-");
    }
    printf("%s",s+start);//s是字符串的首指针，s+start 是指针向后偏移 start个偏移量，跳过0
}
int main(){
    int N;
    char nums_str[128][100];//128个字符串
    long long nums_val[128];//存储每个数字的数值
    int count[128]={0};
    int max_count=0;
    int mode_index=-1;
    bool allunique=true;//万一都一样，唯一就没有众数
    scanf("%d",&N);
    getchar();
    for (int i = 0; i < N; i++)
    {
        fgets(nums_str[i],100,stdin);
        //去换行符
        nums_str[i][strcspn(nums_str[i],"\n")]='\0';//单引号
        char* end;
        nums_val[i]=strtoll(nums_str[i],&end,10);//把每一个字符串，转入int数组中
    }
    for (int i = 0; i < N; i++)
    {
        if(count[i]!=0) continue;
        int cnt=0;
        for (int j= 0; j <N; j++)
        {
            if (nums_val[i]==nums_val[j])
            {
                cnt++;
                count[j]=cnt;
            }
            
        }
        
    }
    for (int i = 0; i <N; i++)
    {
        if (count[i]>max_count)
        {
            max_count=count[i];
            mode_index=i;
            allunique=false;
        }
        
    }
    if (allunique)
    {
        printf("no\n");
    }else{
        print_simplified(nums_str[mode_index]);
    }
    return 0;
}

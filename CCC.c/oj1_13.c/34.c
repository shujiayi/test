#include<stdio.h>
#include<string.h>
long long decimal(const char*num,int base){
    long long res=0;
    int len=strlen(num);
    for (int i = 0; i < len; i++)
    {
        int digit=num[i]-'0';
        if (digit>=base)
        {
            return -1;//数字必须小于进制，否则进制无效，例如10进制，数字是0-9；
        }
        res=res*base+digit;
        if (res<0)
        {
            return -1;// 不能是负数
        }
    }
    return res;//按base进制，转换为十进制数
}
int findmax_digit(char*p,char*q,char*r){//找到3个数中的最大数，确定进制的最小下限
    int max_d=0;
    for (int  i = 0;p[i]!='\0'; i++)
    {
        int d=p[i]-'0';
        if (d>max_d)
        {
            max_d=d;
        }
        
    }
    for (int  i = 0;q[i]!='\0'; i++)
    {
        int d=q[i]-'0';
        if (d>max_d)
        {
            max_d=d;
        }
        
    }
    for (int  i = 0;r[i]!='\0'; i++)
    {
        int d=r[i]-'0';
        if (d>max_d)
        {
            max_d=d;
        }
        
    }    
    return max_d;
}
int main(){
    char p[20],q[20],r[20];
    scanf("%s %s %s",p,q,r);
    int min_base=findmax_digit(p,q,r)+1;//进制要大于3个数的最大值，就 =max+1；
    if (min_base<2)
    {
        min_base=2;//2-16 
    }
    int answer=0;//初始化答案为0，进制
    //把pqr，转换为十进制
    for (int base= min_base; base<=16; base++)
    {
        long long p_dec=decimal(p,base);
        long long q_dec=decimal(q,base);
        long long r_dec=decimal(r,base);
        if (p_dec==-1||q_dec==-1||r_dec==-1)//如果数字>=进制，跳过当前进制，转化失败
        {
            continue;
        }
        if (p_dec*q_dec==r_dec)
        {
            answer=base;
            break;//直接找到跳出，就是最小符合进制
        }
    }
    printf("%d\n",answer);
    return 0;
}
    
    
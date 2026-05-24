#include<stdio.h>
#include<string.h>
int main(){
    char num1[101],num2[101];
    char int1[102]={0},int2[102]={0};
    char dec1[102]={0},dec2[102]={0};
    char res_int[103]={0},res_dec[103]={0};
    int carry=0,len1,len2,max_int_len,max_dec_len;
    fgets(num1,101,stdin);
    fgets(num2,101,stdin);
    num1[strcspn(num1,"\n")]='\0';
    num2[strcspn(num2,"\n")]='\0';
    char* dot1=strchr(num1,'.');
    char* dot2=strchr(num2,'.');
    if (dot1!=NULL)
    {
        strncpy(int1,num1,dot1-num1);
        strcpy(dec1,dot1+1);
    }else{//无小数点,只处理整数
        strcpy(int1,num1);
    }
    if (dot2!=NULL)
    {
        strncpy(int2,num2,dot2-num2);
        strcpy(dec2,dot2+1);
    }else{//无小数点,只处理整数
        strcpy(int2,num2);
    }
    //补位对齐
    len1=strlen(int1);
    len2=strlen(int2);
    max_int_len=len1>len2?len1:len2;
    for (int i = 0; i < max_int_len-len1; i++)
    {
        int1[i]='0';
    }
    memmove(int1+(max_int_len-len1),int1,len1+1);//len1+1是把int1的原长度加一个\n，移到int1+(max_int_len-len1)，新指针的位置，
    //前面的空间依然存在，放前导0
    for (int i = 0; i < max_int_len-len2; i++)
    {
        int2[i]='0';
    }
    memmove(int2+(max_int_len-len2),int2,len2+1);//移动原内容到右侧
    
    len1=strlen(dec1);
    len2=strlen(dec2);
    max_dec_len=len1>len2?len1:len2;
    strncat(dec1,"0000000000",max_dec_len-len1);
    strncat(dec2,"0000000000",max_dec_len-len2);
    dec1[max_dec_len]='\0';
    dec1[max_dec_len]='\0';
    //开始运算,先计算小数，进位进到整数
    for (int i = max_dec_len-1; i >=0; i--)
    {
        int digit1=dec1[i]-'0';
        int digit2=dec2[i]-'0';
        int sum=digit1+digit2+carry;
        res_dec[i]=(sum%10)+'0';
        carry=sum/10;
    }
    for (int i = max_int_len-1; i >=0; i--)
    {
        int digit1=int1[i]-'0';
        int digit2=int2[i]-'0';
        int sum=digit1+digit2+carry;
        res_int[i]=(sum%10)+'0';
        carry=sum/10;
    }
    if (carry>0)
    {
        memmove(res_int+1,res_int,max_int_len+1);//把res里面的原内容，往右移动一位，前面放进位
        res_int[0]=carry+'0';
        max_int_len++;
    }
    //跳过前导0，小数部分的0不用处理
    int start=0;
    //整数如果全是0，保留一个0 
    while (start<max_int_len-1&&res_int[start]=='0')
    {
        start++;
    }
    res_int[max_int_len]='\0';
    res_dec[max_dec_len]='\0';
    printf("%s.%s",res_int,res_dec);
    return 0;
}
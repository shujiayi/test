//大整数除法，除一次就是连续减去同一个数，直到减到小于这个数，得到的次数是商，
//余数赋给被除数，再拼接一个原被除数的下一位，进入减法函数，继续下一轮的减法得到count 即商
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int compare(char* a,char* b){
    int lena=strlen(a);
    int lenb=strlen(b);
    if (lena!=lenb)
    {
        return lena-lenb;
    }
    return strcmp(a,b);
}
//a=a-b,这里默认a>=b,下面的是减法
void subtract(char* a,char*b){
    int lena=strlen(a);
    int lenb=strlen(b);
    int borrow=0;//借位
    char result[105]={0};//差数组
    int index=0;//resindex
    //逗号隔开，int i=0,j=0,不是int i=0,int j=0!!!
    for (int i =lena-1,j=lenb-1;i>=0; i--,j--)//a>b,只要i>=0,就可以把a和b遍历完
    {
        int num1=a[i]-'0';
        int num2=(j>=0)? (b[j]-'0'):0;//j>=0时，b数组有数字，超过了没数字了，就定为0，方便计算
        int cha=num1-num2-borrow;
        if (cha<0)
        {
            cha+=10;
            borrow=1;
            result[index++]=cha+'0';
        }else{
            borrow=0;
            result[index++]=cha+'0';//个位在前，要反转数组，把高位放前面
        }
    }
    result[index]='\0';
    for (int i = 0; i < index/2; i++)
    {
        char t=result[i];
        result[i]=result[index-1-i];
        result[index-1-i]=t;
    }
    //去前导0,反转后去前导0，更方便
    int start=0;
    //result[start+1]!='\0',这个条件，为了避免，全是0的情况多写一次
    while (start<index&&result[start]=='0'&&result[start+1]!='\0')
    {
        start++;
    }
    //去完前导0后，补满前导0位置的空缺
    memmove(result,result+start,index+1-start);//result+start原指针偏移start这么多量
    //strncpy(a,result,index+1-start);
    strcpy(a,result);//a=a-b
    a[index+1-start]='\0';
}
void chufa(char* beichushu,char* chushu,char* result){
    //存储每次的被除数
    char temp[105]={0};
    int lenbei=strlen(beichushu);
    int lenchu=strlen(chushu);
    strncpy(temp,beichushu,lenchu);//在被除数里取和除数一样长的数，进行相除
    temp[lenchu]='\0';
    int i=lenchu;//对被除数的 除到哪里的位置锁定i>=lenbei,就是除完了
    int res_len=0;//result的下标
    if (compare(beichushu,chushu)<0)
    {
        strcpy(result,"0");//字符串是用双引号，char* result
        return;
    }
    while (1)
    {
        int count=0;//每个count都是这个除数对应的商
        while (compare(temp,chushu)>=0)
        {
            count++;
            subtract(temp,chushu);
        }
        if (count>0||res_len>0)//有商的情况，和中间的数是0的情况，1002
        {
            result[res_len++]=count+'0';
        }
        if (i>=lenbei)
        {
            break;//遍历完
        }
        strncat(temp,beichushu+i,1);//不能每次都加第一个数，所以指针要偏移i个已经除过的数，找到下一个没除的数拼接前面的余数
        i++;//拼接一个，i++，指针也相应偏移到有效位
        //去temp的前导0
        int j=0;
        int temp_len=strlen(temp);
        while (j<temp_len&&temp[j]=='0'&&temp[j+1]!='\0')
        {
            j++;
        }
        //更新被除数temp
        memmove(temp,temp+j,temp_len+1-j);//reslen不包括结束符+1是为了，多留一个空给\0,temp
    }
    if (res_len==0)
    {
        result[0]='0';
        result[1]='\0';
        return;
    }
    result[res_len]='\0';
}
int main(){
    char a[105];
    char b[105];
    scanf("%s%s",a,b);
    char result[105]={0};
    chufa(a,b,result);//compare,subtract,都是服务chufa的
    printf("%s\n",result);
    return 0;
}
//任意进制转换 0到9，A到Z
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
char zhuanzifu(int num){
    if (num<10)
    {
        return num+'0';
    }else{
        return (num-10)+'A';
    }
}
int  zhuanshuzi(char num){
    if (num>='A'&&num<='Z')
    {
        return num-'A'+10;
    }else{
        return num-'0';
    }
}
void zhuanhuan(char* input,int p,int q,char* output){
    if (p==q)
    {
        strcpy(output,input);
        return;
    }
    int len=strlen(input);
    int divided[100];
    int shang[100];
    int remainder;
    int start=0;
    int pos=0;
    for (int i = 0; i < len; i++)
    {
        divided[i]=zhuanshuzi(input[i]);
    }
    while (start<len)
    {
        remainder=0;
        for (int i =start; i < len; i++)
        {
            int cur_divided=remainder*p+divided[i];
            shang[i]=cur_divided/q;
            remainder=cur_divided%q;
        }
        output[pos++]=zhuanzifu(remainder);//最后一次加加的pos里面是没有赋值的，刚好赋值结束符
        while (start<len&&shang[start]==0)
        {
            start++;
        }
        for (int i =start; i <len; i++)
        {
            divided[i]=shang[i];//商作为下一位被除数
        }       
    }
    //反转余数
    for (int i =0; i <pos/2; i++)
    {
        char t=output[i];
        output[i]=output[pos-1-i];//长度是pos
        output[pos-1-i]=t;
    }
    if (pos==0)
    {
        output[0]='0';
        output[1]='\0';
    }
    output[pos]='\0';
}
int main(){
    int m;
    scanf("%d",&m);
    for (int  i = 0; i < m; i++)
    {
        int p,q;
        char input[1000],output[1000];
        scanf("%d,%[^,],%d",&p,input,&q);//%[^,]这个控制符是一定要写的，遇到逗号停止
        zhuanhuan(input,p,q,output);
        printf("%s\n",output);
    }
    return 0;
}
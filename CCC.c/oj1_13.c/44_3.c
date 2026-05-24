#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
//转成字符
char zhuanzifu(int num)
{
    if(num<10)
    {
        return num+'0';
    }
    else
    {
        return (num-10)+'A';
    }
}
//转成数字
int zhuanshuzi(char num)
{
    if(num>='A'&&num<='Z')
    {
        return num-'A'+10;
    }
    else{
        return num-'0';
    }
}
//从p进制转到q进制
void zhuanhuan(char *input,int p,int q,char *output)
{
    if(p==q)
    {
        strcpy(output,input);
        return;
    }
    int len=strlen(input);
    int divided[100];//被除数
    int shang[100];//商
    int r;
    int start=0;
    int pos=0;
    for(int i=0;i<len;i++)
    {
        divided[i]=zhuanshuzi(input[i]);
    }
    while(start<len)
    {
        r=0;
        for(int i=start;i<len;i++)
        {
            int current=r*p+divided[i];
            shang[i]=current/q;
            r=current%q;
        }
        output[pos++]=zhuanzifu(r);
        while(start<len&&shang[start]==0)
        {
            start++;
        }
        for(int i=start;i<len;i++)
        {
            divided[i]=shang[i];
        }
    }
    for(int i=0;i<pos/2;i++)
    {
        char t=output[i];
        output[i]=output[pos-1-i];
        output[pos-1-i]=t;
    }
    if(pos==0)
    {
        output[0]='0';
        output[1]='\0';
    }
    output[pos]='\0';
}
int main()
{
    int m;
    scanf("%d",&m);
    for(int i=0;i<m;i++)
    {
        int p,q;
        char input[1000],output[1000];
        scanf("%d,%[^,],%d",&p,input,&q);
        zhuanhuan(input,p,q,output);
        printf("%s\n",output);
    }
    return 0;
}
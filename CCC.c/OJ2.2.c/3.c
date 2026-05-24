#include<stdio.h>
#include<string.h>
int main(){
    char a[205],b[205];
    int numa[205]={0},numb[205]={0};
    int lena,lenb,maxlen,borrow=0;
    int res[205]={0};
    scanf("%s %s",a,b);
    lena=strlen(a);
    lenb=strlen(b);
    maxlen=lena>lenb? lena:lenb;
    for (int i = 0; i <maxlen; i++)
    {
        int sub=(a[lena-1-i]-'0')-(b[lenb-1-i]-'0')-borrow;//先算个位，个位存前面
        if (sub<0)
        {
            sub+=10;
            borrow=1;
        }else{
            borrow=0;
        }
        res[i]=sub;
    }
    while (maxlen>1&&res[maxlen-1]==0)
    {
        maxlen--;
    }
    for (int i =maxlen-1; i>=0; i--)
    {
        printf("%d",res[i]);
    }
    return 0;
}
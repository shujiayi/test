#include<stdio.h>
#include<string.h>
int main(){
    char stra[201],strb[201];
    int a[200]={0},b[200]={0};//字符串好输入，在转到int数组中进行逐位运算
    char res[405]={0};//存结果
    int temp[405]={0};
    int lena,lenb;
    scanf("%s",stra);
    scanf("%s",strb);
    lena=strlen(stra);
    lenb=strlen(strb);
    //逆序，只能这样
    for (int i =0; i<lena; i++)
    {
        a[lena-1-i]=stra[i]-'0';
    }
    for (int i =0; i<lenb; i++)
    { 
        b[lenb-1-i]=strb[i]-'0';
    }
    //运算,b中每一位，都乘a的每一位
    for (int i = 0; i < lena; i++)
    {
        for (int j = 0; j < lenb; j++)
        {
            int sum=a[i]*b[j];
            temp[i+j]+=sum;
        }
        
    }
     //处理进位,后面统一处理进位
     for (int i = 0; i <lena+lenb; i++)
     {
        if (temp[i]>=10)
            {
                temp[i+1]+=temp[i]/10;
                temp[i]%=10;
            }
     }
     
            
    //找最小有效长度，10*10=100；两位*两位=3位到4位(99*99=9801)100*100=10000(5)(6)
    int reslen=lena+lenb-1;//可能是0的高位，去前导0
    while (reslen>=0&&temp[reslen]==0)
    {
        reslen--;
    }
    if (reslen<0)
    {
        reslen=0;
    }
    int k=0;
    for (int i = reslen;i>=0; i--)
    {
        res[k++]=temp[i]+'0';//存回来
    }
    res[k]='\0';
    printf("%s",res);
    return 0;
    
}
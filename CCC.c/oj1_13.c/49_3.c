#include<stdio.h>
#include<string.h>
int compare(char num1[],char num2[]){
    int len1=strlen(num1);
    int len2=strlen(num2);
    if (len1!=len2)
    {
        return len1-len2;//strcmp，不能比长度不同的字符串，len1<len2返回<0
    }
    return strcmp(num1,num2);//包括大于0，小于0，=0
}
//大整数乘法a * num[],一个乘一串
void multiply(char num[],int a,char result[])//字符串作为参数，自动变成char* num,指针类型
{
    int len=strlen(num);
    int temp[1000]={0};//存临时结果乘积
    int reslen=len;
    //乘法从右到左
    for (int i = 0; i<len; i++)
    {
        int digit=num[len-1-i]-'0';//逆序
        int sum=digit*a;
        temp[i]=sum;//个位在前，进位往后(十位百位)进
    }
    //刚开始 reslen=len;统一进位
    for (int i = 0; i < reslen; i++)//reslen,才是temp的真正长度
    {
        if (temp[i]>=10)//大于10才进位
        {
            temp[i+1]+=temp[i]/10;//这个进位写前面，不会改变当前位的数
            temp[i]=temp[i]%10;//会改变当前位的数
            if (i+1>=reslen)
            {
                reslen++;
            }
        }
    }
    int start=0;
    while (start<reslen&&temp[start]==0)
    {
        start++;
    }
    if (start==reslen)
    {
        result[0]='0';
        result[1]='\0';
    }else{
        //temp转成字符串,高位在前，千位在前，算的时候先算个位，但是输出要按正常的情况来
        int idex;//result的下标，reslen是temp的下标
        for (idex=0;start<reslen-1; start++)
        {
            result[idex++]=temp[start]+'0';
        }
        result[idex]='\0';
    }
}
int main(){
    char a_str[101],b[101];
    int a;//存a_str转成数字的结果，a<20位，可以以整数的形式存，如果不行，参考两个大整数的做法
    fgets(a_str,sizeof(a_str),stdin);
    a_str[strcspn(a_str,"\n")]='\0';
    fgets(b,sizeof(b),stdin);
    b[strcspn(b,"\n")]='\0';
    //"1"是a的零次方
    char current[201]={0};//存储a^x的结果（最多20位a相乘，长度不超过200)
    char next[201]={0};//存储a^(x+1)的结果
    int x=0;
    //a=atoi(a_str);
    // 初始化：a^0=1，a^1=a
    strcpy(current,"1");
    //b<=a^(x+1)是结束循环的条件
    while (1)
    {
        //完成了一次乘法，但是只计算了next=a^1;b<a^1,即x=0,a^0<a^1;
        multiply(current,a,next);//这是乘了一次，在循环里会一直乘
        //next也是乘方的结果
        if (compare(b,next)<0)
        {
            break;//找到了
        }
        strcpy(current,next);//这次的乘方数，要继续，下一次乘法
        x++;
    }
    printf("%d",x);
    return 0;
}
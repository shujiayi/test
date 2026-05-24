/*#include<stdio.h>
int main(){
    int a=1;
    int n;
    scanf("%d",&n);
    int i;
    for ( i = 0; i <n; i++)
    {
        a*=2;
    }
    printf("%d",a);
    return 0;
}*/
//int型最大2*32，longlong最大为2*64位，不够2*100位，还是用数组
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[100]={1};//放100位的数组，a[0]初始化为1
    int len=1;//记录有效数字的位数
    int carry=0;//豆包写成carry=carry/10;脱裤子放屁
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j<len; j++)
        {
            int product=a[j]*2+carry;
            a[j]=product%10;//取个位
            carry=product/10;//取十位；
        }
        while (carry>0)
        {
            a[len]=carry%10;//此时carry=1
            carry=0;//进行n的第二次乘法是又是一个新的carry=0；
            len++;//有效长度+1，不是移位
        }
    }
    for (int i =len-1; i>=0; i--)
    {
        printf("%d",a[i]);
    }
    return 0;
}
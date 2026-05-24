#include<stdio.h>
int main(){
    int count=0;
    int result[50];
    int n;
    //10到31的平方时3位数
    for (int i = 10; i <=31; i++)
    {
        int square=i*i;
        int hundreds=square/100;
        int ten=(square/10)%10;
        int gewei=square%10;
        if (hundreds==ten||hundreds==gewei||ten==gewei)
        {
            result[count++]=square;
        }
        
    }
    scanf("%d",&n);
    printf("%d\n",result[n-1]);
    return 0;
}
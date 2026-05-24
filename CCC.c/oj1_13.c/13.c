#include<stdio.h>
int main(){
    int money;
    scanf("%d",&money);
    int denominations[]={100,50,20,10,5,1};
    int len=sizeof(denominations)/sizeof(int);
    int count;
    for (int i = 0; i < len; i++)
    {
        count=money/denominations[i];
        printf("%d\n",count);
        money=money%denominations[i];
    }
    return 0;
}
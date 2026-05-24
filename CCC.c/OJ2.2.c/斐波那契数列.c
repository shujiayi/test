//斐波那契数列
#include<stdio.h>
int feibonaqie(int a){//a是项数
    if (a==1||a==2)
    {
        return 1;
    }
    return feibonaqie(a-1)+feibonaqie(a-2);
}
int main(){
    int n;
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        int a;
        scanf("%d",&a);
        int result=feibonaqie(a);
        printf("%d\n",result);
    }
    return 0;
}
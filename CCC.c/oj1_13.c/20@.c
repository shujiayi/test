#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int count[101]={0};
    int mention[101][101]={0};
    int a,k,num;//发送者a，提及人数k，临时存储被提及者num
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d",&a,&k);
        for (int j = 0; j < k; j++)
        {
            scanf("%d",&num);
            count[num]++;//num为下标，记录谁被提及最多
            //一个a:提及人,对应每个内循环的被提及人
            //记录每个被提及者的  提及人
            mention[num][a]=1;//标记a提及了num，避免重复
        }
    }
    int maxcount=0;
    int maxid=0;
    for (int i =1; i <101; i++)
    {
        if (count[i]>maxcount)
        {
            maxcount=count[i];
            maxid=i;
        }
        
    }
    printf("%d\n",maxid);
    for (int i =1; i < 101; i++)
    {
        if (mention[maxid][i]==1)//输出的顺序，按i递增的顺序，就是升序的，不用排了
        {
            printf("%d ",i);
        }
    }
    return 0;
    
}
#include<stdio.h>
#include<stdbool.h>
int main(){
    //要用布尔量来标记，必须考虑区域重叠的情况
    int L,M;
    scanf("%d %d",&L,&M);
    bool tree[10005];//bool tree[10005]={true};
    //这样只给第一个元素赋值为true,后面全是垃圾值，false是布尔的零值
    for (int i = 0; i <=L; i++)
    {
        tree[i]=true;
    }
    for (int i = 0; i <M; i++)
    {
        int a,b;
        scanf("%d %d",&a,&b);
        for (int j = a; j<=b; j++)
        {
            tree[j]=false;
        }
    }
    int count=0;//剩余的树的数量
    for (int i = 0; i <= L; i++)
    {
        if (tree[i])//bool的真为true，不用多此一举写=true；
        {
            count++;
        }
    }
    printf("%d",count);
    return 0;
}
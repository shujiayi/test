#include<stdio.h>
//求每个居民点做厂址时，与其他家的距离的差的和的最小，环形公路，考虑顺时针逆时针，差值取负数就加总周长
//差值求法:求每个点到编号为0的家的距离，求两个地方的距离差就，把sum-dist做差，(取参照值法)
int main(){
    int n;
    scanf("%d",&n);
    int demand[10000];//10000家用户的需求量,其中每个元素不超过2000
    int dist[10000];
    long long sum_dist[10000];//至多10000到第一家的距离
    long long total_circum=0;
    int best_pos=0;
    long long min_cost=1e18;//最小值定为极大值1e18
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d",&demand[i],&dist[i]);
        total_circum+=dist[i];
    }
    //计算sum_dist
    sum_dist[0]=0;//到本身的距离时0
    for (int i =1; i < n; i++)
    {
        sum_dist[i]=sum_dist[i-1]+dist[i-1];
    }
    //把每个地方做厂址,k到每个i遍历
    for (int k = 0; k< n; k++)
    {
        long long curret_cost=0;
        for (int i = 0; i < n; i++)
        {
            if (i==k)
            {
                continue;
            }
            long long clockwise=sum_dist[i]-sum_dist[k];//clockwise顺时针，i-k，i在k右边就>0,顺时针，左边，就<0加圆周，就是k顺时针绕到i
            if (clockwise<0)
            {
                clockwise+=total_circum;
            }
            // 最短距离为顺时针和 逆时针=总周长-顺时针  中的较小值
            long long shortest=clockwise<(total_circum-clockwise)? clockwise:(total_circum-clockwise);
           //累计当前费用
            curret_cost+=(long long)demand[i]*shortest;
        }
        if (curret_cost<min_cost)
        {
            min_cost=curret_cost;
            best_pos=k;
        }        
    }
    printf("%d,%lld",best_pos,min_cost);
    return 0;
}
//最小生成树MST 求最小路径花费（修路）用prim算法
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    //int arc[105][105]={INT_MAX}; 这样只给第一个元素赋值为最大值
    int arc[105][105];
    for (int i = 1; i <=n; i++)
    {
        for (int j = 1; j <=n; j++)
        {
            arc[i][j]=INT_MAX;
        }
        
    }//其实直接用vector初始化是最方便的，二维数组的形式
    
    int lowcost[105];
    int adjvex[105];
    for (int i = 1; i <=m; i++)
    {
        int x,y,cost;
        cin>>x>>y>>cost;
        arc[x][y]=cost;
        arc[y][x]=cost;
    }
    //初始化
    lowcost[1]=0;//第一个结点放进去，离生成树的距离为0
    adjvex[1]=1;//自己和自己在生成树里连接的顶点
    for (int i = 2; i <=n; i++)
    {
        lowcost[i]=arc[1][i];
        adjvex[i]=1;
    }

    //大循环，遍历每一个元素,遍历完每个元素就求和成功了
    int k=0;
    int ans=0;
    for (int i = 2; i <=n; i++)
    {
        int mincost=INT_MAX;
        k=1;
        for (int j = 2; j<=n; j++)//找对于每一个元素的最小边的顶点的下标k
        {
            if (lowcost[j]!=0 && lowcost[j]<mincost)
            {
                mincost=lowcost[j];
                k=j;
            }
        }
        ans+=mincost;
        lowcost[k]=0;
        for (int j = 2; j <=n; j++) //对于每个元素的最小边的点k，找与其相连的元素的最小边，更新lowcost 和 adjvex
        {
            if (lowcost[j]!=0 && arc[k][j]<lowcost[j])
            {
                lowcost[j]=arc[k][j];
                adjvex[j]=k;
            }   
        }
    }
    cout<<ans<<endl;
    return 0;
}

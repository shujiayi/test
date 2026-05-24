// 根节点为1的二叉树管道系统
// 谷仓连接管道 1，管道 1 到谷仓的距离固定 = 1
// 每条管道长度都是 1，子管道距离 = 父管道距离 + 1
// 要求：按编号 1~N，依次输出 每个管道到谷仓的 距离
// N表示包括根节点共有N个节点
// C表示 每个节点有几个分叉 C=2时 就是二叉树，且有C组数据
//法1：二维数组
//法2：递归
#include<bits/stdc++.h>
using namespace std;
//全局数组，定义在main函数外面，就会默认初始化为0
//int tree[100005][2]
int main(){
    int tree[100005][2]={0};//局部静态数组，这样初始化就是0，且定义赋值才生效，定义和赋值分为两行就不生效
    int dis[100005]={0};//同理，全局变量和局部变量
    int N,C;
    cin>>N>>C;
    //建树
    for (int i =1; i <=C; i++)
    {
        int e,b1,b2;//e,b1,b2都要小于等于N
        cin>>e>>b1>>b2;
        tree[e][0]=b1;//左孩子
        tree[e][1]=b2;//右孩子
    }
    dis[1]=1;//根节点到仓库的距离是1
    //建树完后，要用层序遍历(队列)
    queue<int> q;
    q.push(1);
    while (!q.empty())
    {
        int father=q.front();
        q.pop();//为了遍历每个可能的父节点
        int left=tree[father][0];//左
        if (left!=0)
        {
            dis[left]=dis[father]+1;//因为最终输出的是dis距离
            q.push(left);
        }
        int right=tree[father][1];//右
        if (right!=0)
        {
            dis[right]=dis[father]+1;
            q.push(right);//子数，也会作为其他子树的父节点，所以要传进去
        }
    }
    for (int i = 1; i <=N; i++)
    {
        cout<<dis[i]<<endl;
    }
    return 0;
}

//法2 递归
#include<bits/stdc++.h>
using namespace std;
const int MAXN=100005;
int tree[MAXN][2];//全局
int dis[MAXN];
//递归
void dfs(int t,int d){//t是当前节点,也是最初的根节点 1，d是距离父节点的距离
    dis[t]=d;
    if(tree[t][0]!=0) dfs(tree[t][0],d+1);//后面递归的就是tree数组了
    if(tree[t][1]!=0) dfs(tree[t][1],d+1);//只要输出dis,距离！
}
int main(){
    int N,C;
    cin>>N>>C;
    for (int i = 1; i <=C; i++)
    {
        int e,b1,b2;
        cin>>e>>b1>>b2;
        tree[e][0]=b1;
        tree[e][1]=b2;
    }
    dfs(1,1);//传初始值过去
    for (int i =1; i <=N; i++)
    {
        cout<<dis[i]<<"\n";
    }
    return 0;

}

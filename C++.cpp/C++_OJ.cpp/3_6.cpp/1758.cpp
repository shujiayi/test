//二叉树——从某两个节点回到根节点，（有唯一的路径）在路径中，找到相同编号的节点，从这个编号的节点之后，经过的编号都相同
//根节点编号为1，路径 结点的编号会满足，整数2倍整除的关系 10——5——2——1(根)  5/2=2
#include<bits/stdc++.h>
using namespace std;





int main(){
    int x,y;
    cin>>x>>y;
    bool exis[1005]={false};
    while (x>=1)
    {
        exis[x]=true;
        x/=2;
    }
    while (y>=1)
    {
        if (exis[y]==true)
        {
            cout<<y;
            return 0;
        }
        y/=2;
    }
}

/*int main(){
    int x,y;
    cin>>x>>y;
    set<int> BiTree;
    while (x>=1)
    {
        BiTree.insert(x);
        x/=2;
    }
    while (y>=1)
    {
        if (BiTree.count(y))
        {
            cout<<y<<endl;
            break;
        }
        y/=2;
    }
    return 0;
}*/
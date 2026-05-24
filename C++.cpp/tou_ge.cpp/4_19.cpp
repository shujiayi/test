//稀疏矩阵求和
#include<bits/stdc++.h>
using namespace std;
struct Node
{
    int r,c,v;
};//记得要分号
bool cmp(Node a,Node b){
    if (a.r!=b.r)
    {
        return a.r<b.r;
    }
    return a.c<b.c;//先比行在比列
}
int main(){
    int n,n1,n2;//两个相等的矩阵
    cin>>n>>n1>>n2;
    Node a[1005],b[1005],res[1005];
    int len=0;
    for (int i = 0; i < n1; i++)
    {
        cin>>a[i].r>>a[i].c>>a[i].v;
    }
    for (int i = 0; i <n2; i++)
    {
        cin>>b[i].r>>b[i].c>>b[i].v;
    }
    sort(a,a+n1,cmp);//sort(起始地址，结束地址，比较函数)，闭开区间，后不包
    sort(b,b+n2,cmp);//sort，先排序，就避免了后面比较的 时间复杂度，可以用while，而不用二重for循环
    //比较
    int i=0,j=0;
    while (i<n1&&j<n2)
    {
        if (a[i].r==b[j].r&&a[i].c==b[j].c)//位置相同
        {
            int sum=a[i].v+b[j].v;
            if (sum!=0)
            {
                res[len]=a[i];//先把行和列标放进去
                res[len].v=sum;//再把值放进去
                len++;
            }
            i++;
            j++;
        }
        else if (cmp(a[i],b[j]))//把小的放进去，后面大的可以再比，万一有相同位置的就可以，相加
        {
            res[len++]=a[i++];
        }else{
            res[len++]=b[j++];
        }
    }
    while (i<n1)//两个while不会同时执行，至多只有一个会多出来
    {
        res[len++]=a[i++];//要达到跳出循环的条件，所以要i++
    }
    while (j<n2)
    {
        res[len++]=b[j++];
    }
    for (int  k = 0; k <len; k++)
    {
        cout<<res[k].r<<" "<<res[k].c<<" "<<res[k].v<<endl;
    }
    return 0;
}

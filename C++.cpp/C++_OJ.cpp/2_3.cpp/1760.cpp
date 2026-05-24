//斐波那契数列——递归
//斐波那契的增长速度极快，所以每步计算都取模，防止大数溢出
//现在有两个方法，1）迭代法 2）动态数组存数列
#include<bits/stdc++.h>
using namespace std;
const int m=1000;
int feibo(int a){//a是项数
    if(a==1||a==2) return 1%m;
    int pre=1,cur=1;
    for (int i = 3; i <=a; i++)
    {
        int next=(pre+cur)%m;
        pre=cur;
        cur=next;
    }
    return cur;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    while (n--)
    {
        int a;
        cin>>a;
        cout<<feibo(a)<<'\n';
    }
    return 0;

}
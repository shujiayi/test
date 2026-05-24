#include<bits/stdc++.h>
using namespace std;
void getnext(const string& T,vector<int>& next){//引用传递，本质上是同一块地址，不用传地址
    int n=T.size();
    next.resize(n,-1);//重定义next数组的大小，和初始化整个数组为-1
    int j=0;//j是遍历模式串的(起始)指针
    int k=-1;//是相等前后缀的最大长度，可能为0，不可能为-1，所以初始值为-1
    while (j<n-1)
    {
        if (k==-1||T[j]==T[k])
        {
            j++;
            k++;
            next[j]=k;
        }else{
            k=next[k];
        }
    }
}
int main(){
    string s;
    cin>>s;
    vector<int> next;
    getnext(s,next);
    for (int i = 0; i < next.size(); i++)
    {
        if (i>0)
        {
            cout<<" ";
            cout<<next[i];
        }
    }
    cout<<endl;
    return 0;
}
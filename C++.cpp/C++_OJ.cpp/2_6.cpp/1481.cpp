//算法之动态规划DP，求数组中左右两个子数组的最大和
//代码 k 和 k+1 是分割区域，是选取范围，不是子数组必须相邻，在分割区域里找子数组和的最大值
//Kadane算法:最大子数组和算法,就是两个函数里面主体函数
#include<bits/stdc++.h>
using namespace std;
vector<long long> getleftmax(vector<int>& a){//函数返回值必须是longlong,因为和很大，也可能是负数，防止溢出
    int n=a.size();
    vector<long long> leftmax(n);//创建一个新的存放
    leftmax[0]=a[0];
    long long currentmax=a[0];
    for (int i = 1; i <n; i++)
    {
        currentmax=max((long long)a[i],currentmax+a[i]);
        leftmax[i]=max(leftmax[i-1],currentmax);
    }
    return leftmax;
}
vector<long long> getrightmax(vector<int>& a){//函数返回值必须是longlong,因为和很大，也可能是负数，防止溢出
    int n=a.size();
    vector<long long> rightmax(n);//创建一个长度为n的，新的存放
    rightmax[n-1]=a[n-1];
    long long currentmax=a[n-1];
    for (int i =n-2; i>=0; i--)
    {
        currentmax=max((long long)a[i],currentmax+a[i]);
        rightmax[i]=max(rightmax[i+1],currentmax);
    }
    return rightmax;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--)
    {
        int n;
    cin>>n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    vector<long long> leftmax=getleftmax(a);
    vector<long long> rightmax=getrightmax(a);
    long long ans=LLONG_MIN;
    for (int k = 0; k< n-1; k++)
    {
        ans=max(ans,leftmax[k]+rightmax[k+1]);//前一个和现在的比
        //左和最大 右和最大，都算出来放在数组里，然后现在是遍历数组，求两和最大
    }
    cout<<ans<<'\n';
    }
    return 0;
}
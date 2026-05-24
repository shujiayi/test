//方法2，动态规划
#include<bits/stdc++.h>
using namespace std;
const int m=1000;
const int maxx=1000000;
int main(){
    ios::sync_with_stdio(false); // 加速cin/cout，避免输入输出超时
    cin.tie(nullptr);
    vector<int> feibo(maxx+1);//最大长度还要加1，防止溢出
    feibo[1]=1%maxx;
    feibo[2]=1%maxx;
    for (int i = 3; i <=maxx; i++)
    {
        feibo[i]=(feibo[i-1]+feibo[i-2])%m;
    }
    //把斐波那契数列的模全部算出来了，后面要什么直接找就行
    int n;
    cin >> n;
    while (n--) {
        int a;
        cin >> a;
        cout << feibo[a] << '\n'; // 直接查表，O(1)输出
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin>>T;
    while (T--)
    {
        string s;
        cin>>s;
        string res;
        int n=s.size();
        res.reserve(n);
        for (int i = 0; i <n; i++)
        {
            if (i+3<n&& s[i]=='2'&& s[i+1]=='0' && s[i+2]=='2'&& s[i+3]=='4')
            {
                res+="2025";
                i+=4;
            }else{
                res[i]=s[i];
                i++;
            }
            
        }
        cout<<res<<endl;
    }
    return 0;
}
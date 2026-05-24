//判断能否被3 5 7整除
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int d3=(n%3==0);
    int d5=(n%5==0);
    int d7=(n%7==0);
    int cnt=d3+d5+d7;
    if (cnt == 3) cout << "3 5 7";
    else if (cnt == 2) {
        if (d3) cout << 3 << " ";
        if (d5) cout << 5 << " ";
        if (d7) cout << 7;
    } else if (cnt == 1){
        cout << (d3?3:(d5?5:7));
    }
    else cout << "n";
    cout << endl;
    return 0;
}
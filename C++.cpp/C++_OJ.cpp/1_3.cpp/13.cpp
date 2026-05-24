#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int g=n%10;
    int t=(n/10)%10;
    int h=n/100;
    cout<<g<<t<<h<<endl;
    return 0;
}
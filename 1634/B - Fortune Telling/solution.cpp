#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,x,y;
    cin>>n>>x>>y;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int X;
        cin>>X;
        v.push_back(X);
    }
    int p=(x%2);
    for(int i=0;i<n;i++)    {
        int pv=(v[i]%2);
        if(pv!=p)   {
            if(p==0)
            p=1;
        }
        else    {
            if(p==1)
            p=0;
        }
    }
    if((p%2)==(y%2))
    cout<<"Alice"<<endl;
    else
    cout<<"Bob"<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
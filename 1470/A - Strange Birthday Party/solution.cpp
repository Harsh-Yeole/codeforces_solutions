#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n,m;
    cin>>n>>m;
    vector<int>v,c;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x-1);
    }
    for(int i=0;i<m;i++)    {
        int x;
        cin>>x;
        c.push_back(x);
    }
    sort(v.begin(),v.end(),greater<int>());
    int avl=0,ans=0;
    for(int i=0;i<n;i++)    {
        if(avl<v[i])   {
            ans+=c[avl];
            avl++;
        }
        else    {
            ans+=c[v[i]];
        }
    }
    cout<<ans<<endl;
}
#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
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
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    vector<int>store(n);
    set<int>ans;
    ans.insert(0);
    for(int i=1;i<n;i++)    {
        if(v[i]>=v[i-1])
        store[i]=(1);
        else
        store[i]=0;
    }
    store[0]=store[1];
    for(int i=1;i<n;i++)    {
        if(store[i]!=store[i-1])    {
            ans.insert(i-1);
        }
    }
    ans.insert(n-1);
    cout<<ans.size()<<endl;
    for(auto it:ans)
    cout<<v[it]<<" ";
    cout<<endl;
    return;
}
#include <bits/stdc++.h>
using namespace std;
#define int long long
pair<int,int> dfs(string &s,vector<vector<int>>&adj,vector<int>&ans,int indx)  {
    int b=0,w=0;
    for(auto it:adj[indx])  {
        pair<int,int>p=dfs(s,adj,ans,it);
        b+=p.first;
        w+=p.second;
    }
    if(s[indx]=='W')
    w++;
    else
    b++;
    if(b==w)
    ans[indx]=1;
    return {b,w};
}
void solve();
int_fast32_t main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n;
    cin>>n;
    vector<vector<int>>adj(n);
    vector<int>ans(n,0);
    for(int i=1;i<=n-1;i++)    {
        int x;
        cin>>x;
        adj[x-1].push_back(i);
    }
    string s;
    cin>>s;
    dfs(s,adj,ans,0);
    int cnt=0;
    for(auto it:ans)    {
        if(it==1)
        cnt++;
    }
    cout<<cnt<<endl;
}
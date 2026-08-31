#include <bits/stdc++.h>
using namespace std;
#define int long long 
int f(int node,int meex,unordered_map<int,int>&m,vector<vector<int>>&dp){
    if(node==0)
    return ((m[0]-1)*meex);
    if(dp[node][meex]!=-1)
    return dp[node][meex];
    int res=1e18;
    res=min(res,((m[node]-1)*meex)+node+f(node-1,node,m,dp));
    res=min(res,f(node-1,meex,m,dp));
    return dp[node][meex]=res;
}
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    unordered_map<int,int>m;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        m[x]++;
    }
    int node=0;
    while(m[node]>0){
        node++;
    }
    if(node==0){
        cout<<0<<endl;
        return;
    }
    vector<vector<int>>dp(node+1,vector<int>(node+1,-1));
    int ans=f(node-1,node,m,dp);
    cout<<ans<<endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
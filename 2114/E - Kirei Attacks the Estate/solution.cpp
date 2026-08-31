#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void f(int node,int parent,int mn,int mx,vector<int>&danger,vector<int>&ans,vector<vector<int>>&adj) {
  for(auto it:adj[node])  {
    if(it!=parent){
      int cmn=min(danger[it],danger[it]-mx);
      int cmx=max(danger[it],danger[it]-mn);
      ans[it-1]=(cmx);
      f(it,node,cmn,cmx,danger,ans,adj);
    }
  }
}
void solve() {
  int n;
  cin>>n;
  vector<int>danger,ans(n,0);
  vector<vector<int>>adj(n+1);
  danger.push_back(0);
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    danger.push_back(x);
  }
  for(int i=0;i<n-1;i++) {
    int u,v;
    cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  ans[0]=(danger[1]);
  int mn=0;
  int mx=0;
  f(1,0,danger[1],danger[1],danger,ans,adj);
  for(auto it:ans)  {
    cout<<it<<" ";
  }
  cout<<endl;
  return;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
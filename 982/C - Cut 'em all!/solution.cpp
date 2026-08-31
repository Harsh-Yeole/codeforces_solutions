#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
int f(int node,int parent,vector<vector<int>>&adj,int &ans){
  int ret=1;
  for(auto it:adj[node]){
    if(it!=parent)
    ret+=f(it,node,adj,ans);
  }
  if(ret%2==0){
    ans++;
    return 0;
  }
  return ret;
}
void solve() {
 int n;
 cin>>n;
 vector<vector<int>>adj(n+1);
 for(int i=0;i<n-1;i++){
  int u,v;
  cin>>u>>v;
  adj[u].push_back(v);
  adj[v].push_back(u);
 }
 if(n%2){
  cout<<-1<<endl;
  return;
 }
 int ans=0;
 f(1,-1,adj,ans);
 cout<<ans-1<<endl;
} 
int32_t main() {
    int t=1;
    //cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
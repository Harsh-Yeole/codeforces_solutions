#include <bits/stdc++.h>
using namespace std;
#define int long long
void f(int indx,int bi,vector<vector<int>>&adj,vector<int>&a,vector<int>&b,vector<int>&check,map<int,int>&m){
  if(bi==0){
    a.push_back(indx);
  }
  else
  b.push_back(indx);
  m[indx]=bi;
  check[indx]=1;
  for(auto it:adj[indx]){
    if(check[it]!=1){
      f(it,(bi+1)%2,adj,a,b,check,m);
    }
  }
  return;
}
void solve() {
  int  n;
  cin>>n;
  vector<vector<int>>adj(n+1);
  for(int i=0;i<n-1;i++){
    int u,v;
    cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  vector<int>a,b,check(n+1,0);
  map<int,int>m;
  f(1,0,adj,a,b,check,m);
  int ans=0;
  for(int i=1;i<=n;i++){
    int s=adj[i].size();
    int t=m[i];
    if(t==1){
      t=a.size();
    }
    else{
      t=b.size();
    }
    ans+=(t-s);
  }
  cout<<ans/2<<endl;
} 
int32_t main() {
    int t=1;
    //cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
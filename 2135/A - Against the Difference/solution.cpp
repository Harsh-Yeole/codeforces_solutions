#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve()    {
  int n;
  cin>>n;
  vector<int>v,dp(n+1,0),cnt(n+1,0);
  map<int,vector<int>>m;
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    v.push_back(x);
    m[x].push_back(i);
  }
  vector<int>ans(n+1,0);
  if(v[0]==1) {
    dp[1]=1;
    ans[1]=1;
  }
  cnt[v[0]]++;
  for(int i=1;i<n;i++) {
    cnt[v[i]]++;
    if(cnt[v[i]]>=v[i]) {
      int indx=m[v[i]][cnt[v[i]]-v[i]];
      dp[i+1]=ans[indx]+v[i];
    }
    ans[i+1]=max(dp[i+1],ans[i]);
  }
  cout<<ans[n]<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
      solve();
    }
}
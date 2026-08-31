#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve()    {
  int n;
  cin>>n;
  vector<int>v,dp(n,0),start(n,0);
  for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
  }
  for(int i=n-2;i>=0;i--) {
    if(v[i]>v[i+1])
    start[i]=v[i+1];
    else
    start[i]=start[i+1]+v[i+1]-v[i]+1;
  }
  dp[n-1]=v[n-1];
  for(int i=n-2;i>=0;i--) {
    if(v[i]<=v[i+1])
    dp[i]=dp[i+1]+1;
    else  {
      dp[i]=max(v[i],dp[i+1]+1);
    }
  }
  cout<<dp[0]<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
      solve();
    }
}
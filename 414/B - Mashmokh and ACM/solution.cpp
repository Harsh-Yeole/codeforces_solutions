#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
  int n,k;
  cin>>n>>k;
  vector<vector<int>>dp(n+1,vector<int>(k+1,0));
  for(int i=1;i<=n;i++){
    dp[i][1]=1;
  }
  vector<vector<int>>factors(n+1);
  for(int i=1;i<=n;i++){
    for(int f=1;f*f<=i;f++){
      if(i%f==0){
        factors[i].push_back(f);
        if(f!=i/f)
        factors[i].push_back(i/f);
      }
    }
  }
  int ans=0;
  for(int i=2;i<=k;i++){
    for(int last=1;last<=n;last++){
      for(auto it:factors[last]){
        dp[last][i]=(dp[last][i]+dp[it][i-1])%N;
      }
      if(i==k)
      ans=(ans+dp[last][i])%N;
    }
  }
  if(k==1){
    ans=n;
  }
  cout<<ans<<endl;
} 
int32_t main() {
    int t=1;
    //cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
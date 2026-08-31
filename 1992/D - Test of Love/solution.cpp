#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve()    {
  int n,m,k;
  cin>>n>>m>>k;
  string s;
  cin>>s;
  s='L'+s;
  vector<int>dp(n+2,0);
  for(int i=n;i>=0;i--) {
    if(s[i]=='W') {
      dp[i]=dp[i+1]+1;
    }
    else if(s[i]=='L')  {
      int jump=1;
      int store=INT_MAX;
      while(jump<=m && i+jump<n+2)  {
        store=min(store,dp[i+jump]);
        jump++;
      }
      dp[i]=store;
    }
    else
    dp[i]=INT_MAX;
  }
  if(dp[0]<=k)
  cout<<"YES"<<endl;
  else
  cout<<"NO"<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
      solve();
    }
}
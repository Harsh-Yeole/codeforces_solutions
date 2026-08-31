#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
int f(vector<int>&a,vector<int>&b,int i,int p,vector<vector<int>>&dp) {
  if(i>=a.size())
  return 0;
  if(dp[i][p]!=-1)
  return dp[i][p];
  int store=0;
  if(p==0)  {
    int take=a[i]+f(a,b,i+1,1,dp);
    int not_take=f(a,b,i+1,0,dp);
    store=max(take,not_take);
  }
  else  {
    int take=b[i]+f(a,b,i+1,0,dp);
    int not_take=f(a,b,i+1,1,dp);
    store=max(take,not_take);
  }
  return dp[i][p]=store;
}
void solve()    {
  int n;
  cin>>n;
  vector<int>a,b;
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    a.push_back(x);
  }
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    b.push_back(x);
  }
  vector<vector<int>>dp(n,vector<int>(2,-1));
  int ans=max(f(a,b,0,0,dp),f(a,b,0,1,dp));
  cout<<ans<<endl;
}
int32_t main(){
    int t;
    t=1;
    while(t--){
      solve();
    }
}
#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
int f(int i,int q,vector<pair<int,char>>&query,int n,int m,vector<int>&check,vector<vector<int>>&dp) {
  if(q>=m)  {
    if(!check[i]) {
      check[i]=1;
      return 1;
    } 
    return 0;
  }
  if(dp[i][q]!=-1)
  return dp[i][q];
  int dis=query[q].first;
  char dir=query[q].second;
  if(dir=='?')  {
    int indx1=(i+dis)%n;
    int indx2=(n+i-dis)%n;
    return dp[i][q]=f(indx1,q+1,query,n,m,check,dp)+f(indx2,q+1,query,n,m,check,dp);
  }
  else if(dir=='0') {
    int indx1=(i+dis)%n;
    return dp[i][q]=f(indx1,q+1,query,n,m,check,dp);
  }
  else  {
    int indx2=(n+i-dis)%n;
    return dp[i][q]=f(indx2,q+1,query,n,m,check,dp);
  }
}
void solve()    {
 int n,m,x;
 cin>>n>>m>>x;
 vector<pair<int,char>>q;
 for(int i=0;i<m;i++) {
  int e;
  char c;
  cin>>e>>c;
  q.push_back({e,c});
 }
 vector<vector<int>>dp(n,vector<int>(m,-1));
 vector<int>check(n,0);
 int cnt=0;
  f(x-1,0,q,n,m,check,dp);
   for(int i=0;i<n;i++)  {
      if(check[i]==1)
      cnt++;
  }
  cout<<cnt<<endl;
  for(int i=0;i<n;i++)  {
      if(check[i]==1)
      cout<<i+1<<" ";
  }
  cout<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
      solve();
    }
}
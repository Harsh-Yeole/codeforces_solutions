#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
/*void traverse(vector<vector<int>>&adj,int value,int i,int parent,vector<int>&dp) {
  dp[i]=value;
  for(auto it:adj[i]) {
    if(it!=parent)
    traverse(adj,value,it,i,dp);
  }
  return;
}*/
void solve()    {
  int n;
  cin>>n;
  vector<vector<int>>adj(n+1);
  vector<int>loyalty(n+1,0);
  for(int i=1;i<=n;i++)  {
    int p,c;
    cin>>p>>c;
    if(p!=-1)
    adj[p].push_back(i);
    loyalty[i]=c;
  }
  vector<int>ans;
  for(int i=1;i<=n;i++)  {
    if(loyalty[i]==1)  {
      bool flag=true;
      for(auto it:adj[i]) {
        if(loyalty[it]==0)  {
          flag=false;
          break;
        }
      }
      if(flag)
      ans.push_back(i);
    }
  }
  if(ans.size()==0) {
    cout<<-1<<endl;
    return;
  }
  for(auto it:ans)  {
    cout<<it<<" ";
  }
  cout<<endl;
}
int32_t main(){
    int t;
    t=1;
    while(t--){
      solve();
    }
}
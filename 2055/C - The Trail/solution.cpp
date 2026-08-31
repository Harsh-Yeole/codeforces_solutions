#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
  int n,m;
  cin>>n>>m;
  string s;
  cin>>s;
  vector<vector<int>>v(n,vector<int>(m,-1));
  int sum=INT_MIN;
  for(int i=0;i<n;i++){
    int store=0;
    for(int j=0;j<m;j++){
      int x;
      cin>>x;
      v[i][j]=x;
    }
  }
  sum=0;
  int i=0,j=0;
  for(auto it:s){
    if(it=='D'){
      int store=0;
      for(int j=0;j<m;j++){
        store+=v[i][j];
      }
      v[i][j]=sum-store;
      i++;
    }
    else{
      int store=0;
      for(int i=0;i<n;i++){
        store+=v[i][j];
      }
      v[i][j]=sum-store;
      j++;
    }
  }
  int store=0;
  for(int i=0;i<n;i++){
    store+=v[i][m-1];
  }
  v[n-1][m-1]=sum-store;
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      cout<<v[i][j]<<" ";
    }
    cout<<endl;
  }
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
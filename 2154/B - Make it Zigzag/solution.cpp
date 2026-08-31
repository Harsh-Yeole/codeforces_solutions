#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
  int n;
  cin>>n;
  vector<int>v;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
  }
  int mx=v[0];
  for(int i=0;i<n;i++){
    mx=max(mx,v[i]);
    if(i%2)
    v[i]=mx;
  }
  int ans=0;
  for(int i=0;i<n-1;i++){
    if(i%2==0){
      if(v[i]>=v[i+1]){
        ans+=v[i+1]-v[i]+1;
        v[i]=v[i+1]-1;
      }
    }
    else{
      if(v[i]<=v[i+1]){
        ans+=v[i+1]-v[i]+1;
        v[i+1]=v[i]-1;
      }
    }
  }
  cout<<ans<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
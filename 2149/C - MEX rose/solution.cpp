#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n,k;
  cin>>n>>k;
  vector<int>v;
  map<int,int>m;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
    m[x]++;
  }
  int req=0,extra=0;
  for(int i=0;i<k;i++){
    if(m[i]<=0)
    req++;
  }
  if(m[k]>0)
  extra+=m[k];
  int ans=max(req,extra);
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
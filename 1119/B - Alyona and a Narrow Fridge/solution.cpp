#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n,k;
  cin>>n>>k;
  vector<int>v;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
  }
  vector<int>store;
  int ans=1;
  for(int i=0;i<n;i++){
    store.push_back(v[i]);
    sort(store.begin(),store.end(),greater<int>());
    int h=0;
    for(int j=0;j<store.size();j+=2){
      h+=(store[j]);
    }
    if(h<=k)
    ans=max(ans,i+1);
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
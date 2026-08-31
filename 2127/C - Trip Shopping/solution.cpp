#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
  int n,k;
  cin>>n>>k;
  vector<pair<int,int>>v(n);
  for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v[i].first=x;
  }
  for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    if(x<v[i].first){
      v[i].second=v[i].first;
      v[i].first=x;
    }
    else
    v[i].second=x;
  }
  int ans=0;
  for(int i=0;i<n;i++){
    ans+=abs(v[i].first-v[i].second);
  }
  sort(v.begin(),v.end());
  bool flag=false;
  int store=INT_MAX;
  for(int i=0;i<n-1;i++)  {
    int a=v[i].first;
    int b=v[i].second;
    if(b>v[i+1].first)
    flag=true;
    else
    store=min(store,2*(v[i+1].first-b));
  }
  if(flag)  {
    cout<<ans<<endl;
    return;
  }
  else  {
    cout<<ans+store<<endl;
    return;
  }
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
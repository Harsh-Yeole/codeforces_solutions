#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
  int n,M;
  cin>>n>>M;
  vector<pair<int,int>>c(n);
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    c[i].first=x;
  }
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    c[i].second=x;
  }
  sort(c.begin(),c.end());
  map<int,int>m;
  for(int i=0;i<n;i++){
    int cx=c[i].first;
    int r=c[i].second;
    for(int j=-r;j<=r;j++){
      int y=abs((r*r)-((j)*(j)));
      y=(int)sqrt(y);
      if(!m[cx+j])
      m[cx+j]=y;
      else
      m[cx+j]=max(m[cx+j],y);
    }
  }
  int ans=0;
  for(auto it:m){
    ans+=(2*it.second)+1;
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
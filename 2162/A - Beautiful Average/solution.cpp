#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
  int n;
  cin>>n;
  vector<int>v;
  int sum=0;
  v.push_back(0);
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    sum+=x;
    v.push_back(sum);
  }
  int ans=0;
  for(int i=1;i<=n;i++){
    for(int j=0;j<i;j++){
      int avg=v[i]-v[j];
      avg=avg/(i-j);
      ans=max(ans,avg);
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
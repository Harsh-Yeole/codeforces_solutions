#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n,k;
  cin>>n>>k;
  vector<int>v;
  for(int i=1;i*i<=n;i++){
    if((n%i)==0){
      v.push_back(i);
      if(i!=n/i)
      v.push_back(n/i);
    }
  }
  sort(v.begin(),v.end());
  int ind=upper_bound(v.begin(),v.end(),k)-v.begin()-1;
  cout<<n/v[ind]<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
  int n;
  cin>>n;
  vector<int>v;
  map<int,int>m;
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    if(m[x]<1)
    v.push_back(x);
    m[x]++;
  }
  sort(v.begin(),v.end());
  int mex=0;
  for(int i=0;i<v.size();i++) {
    if(v[i]!=i){
      cout<<i<<endl;
      return;
    }
  }
  cout<<v.size()<<endl;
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
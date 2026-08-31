#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
  int n;
  cin>>n;
  vector<int>v;
  int cnt1=0,cnt0=0;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
    if(x==0)
    cnt0++;
    if(x==-1)
    cnt1++;
  }
  int ans=cnt0;
  int rem=(cnt1%2)*2;
  ans+=rem;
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
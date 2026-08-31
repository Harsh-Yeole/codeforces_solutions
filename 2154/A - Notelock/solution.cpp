#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
  int n,k;
  cin>>n>>k;
  string s;
  cin>>s;
  int ans=0;
  int cnt=0;
  int l=s.size();
  int select=min(l,k-1);
  for(int i=0;i<select;i++){
    if(s[i]=='1'){
      if(cnt==i)
      ans++;
      cnt=0;
    }
    else{
      cnt++;
    }
  }
  for(int i=k-1;i<l;i++){
    if(s[i]=='1'){
      if(cnt>=k-1)
      ans++;
      cnt=0;
    }
    else
    cnt++;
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
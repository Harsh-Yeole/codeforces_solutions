#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  string s;
  cin>>s;
  int n=s.size();
  vector<int>vf(n,0),vb(n,0);
  int cnt=0;
  for(int i=0;i<n-1;i++){
    if(s[i]=='v' && s[i]==s[i+1])
    cnt++;
    vf[i]=cnt;
  }
  cnt=0;
  for(int i=n-1;i>0;i--){
    if(s[i]=='v' && s[i-1]==s[i])
    cnt++;
    vb[i]=cnt;
  }
  int ans=0;
  for(int i=0;i<n;i++){
    if(s[i]=='o'){
      ans+=vf[i]*vb[i];
    }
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
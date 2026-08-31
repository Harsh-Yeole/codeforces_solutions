#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
  int ro,x,d,n;
  cin>>ro>>x>>d>>n;
  string s;
  cin>>s;
  int ans=0;
  for(auto it:s){
    if(it=='1'){
      ans++;
      if(ro>=x){
        int dif=ro-x+1;
        dif=min(d,dif);
        ro-=dif;
      }
    }
    else{
      if(ro<x){
        ans++;
      }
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
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int a,b;
  cin>>a>>b;
  int req=(a^b);
  int store=req;
  int cnt=0;
  while(store>0){
    store=store/2;
    cnt++;
  }
  cnt--;
  store=(1<<cnt);
  if(store>a){
    cout<<-1<<endl;
    return;
  }
  else if(a==b){
    cout<<0<<endl;
  }
  else {
    cout<<2<<endl;
    cout<<req-store<<" "<<store<<endl;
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
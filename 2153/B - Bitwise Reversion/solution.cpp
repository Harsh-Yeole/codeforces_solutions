#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n;
  int x,y,z;
  cin>>x>>y>>z;
  int a=(x&y);
  int b=(y&z);
  int c=(x&z);
  if(a==b && b==c && a==c){
    cout<<"YES"<<endl;
    return;
  }
  else{
    cout<<"NO"<<endl;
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
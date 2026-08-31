#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
   int l,r;
   cin>>l>>r;
   int d=1;
   int ans=0;
   while(l<=r){
    ans++;
    l+=d;
    d++;
   }
   cout<<ans<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
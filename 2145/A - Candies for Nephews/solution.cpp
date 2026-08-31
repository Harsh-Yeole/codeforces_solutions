#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
 int n;
 cin>>n;
 int ans=3-(n%3);
 if(n%3==0)
 cout<<0<<endl;
 else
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
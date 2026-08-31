#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    int y,r;
    cin>>y>>r;
    int ans=r+(y/2);
    ans=min(ans,n);
    cout<<ans<<endl;
    return;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) 
    solve();
}
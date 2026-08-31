#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    //cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n;
    cin>>n;
    int ans=0;
    if(n%2==0)  {
        int val=(n/2+1);
        ans=(val*val);
    }
    else    {
        int val=((n+1)/2)+1;
        ans=2*(val*(val-1));
    }
    cout<<ans<<endl;
}
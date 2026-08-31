#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n;
    cin>>n;
    if((n%2)==0)    {
        cout<<n/2<<" "<<n/2<<endl;
        return;
    }
    int ans=n-1;
    for(int i=2;i*i<=n;i++) {
        if(n%i==0)  {
            ans=i;
            break;
        }
    }
    ans=n/ans;
    cout<<ans<<" "<<n-ans<<endl;
}
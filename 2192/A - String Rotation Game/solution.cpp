#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int l=0,r=0;
    int ans=0;
    while(r<n){
        if(s[l]==s[r])
        r++;
        else{
            ans++;
            l=r;
        }
    }
    ans++;
    if(ans==n){
        cout<<ans<<endl;
        return;
    }
    if(s[0]!=s[n-1])
    ans++;
    cout<<ans<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
 
    return 0;
}
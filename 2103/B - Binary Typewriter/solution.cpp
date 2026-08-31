#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n;
    cin >> n;
    string s;
    cin>>s;
    int l=0;
    while(l<n){
        if(s[l]=='1')
        break;
        l++;
    }
    int r=l+1;
    while(r<n-1){
        if(s[r]=='0' && s[r+1]=='1')
        break;
        r++;
    }
    reverse(s.begin()+l,s.begin()+r+1);
    //cout<<s<<endl;
    int ans=n;
    s='0'+s;
    for(int i=1;i<=n;i++){
        if(s[i]!=s[i-1])
        ans++;
    }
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
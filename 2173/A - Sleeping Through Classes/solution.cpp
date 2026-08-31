#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int ans=0,threshold=-1;
    for(int i=0;i<n;i++){
        if(s[i]=='0'){
            if(i>threshold)
            ans++;
        }
        else{
            threshold=i+k;
        }
    }
    cout<<ans<<endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
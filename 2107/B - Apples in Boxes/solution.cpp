#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n,k;
    cin>>n>>k;
    vector<int>v(n);
    int sum=0LL;
    int mn=1e18, mx=0LL;
 
    for(int i=0;i<n;i++){
        cin>>v[i];
        sum+=v[i];
        mn=min(mn,v[i]);
        mx=max(mx,v[i]);
    }
    int d;
    sort(v.begin(),v.end());
    v[n-1]--;
    sort(v.begin(),v.end());
    d=v[n-1]-v[0];
    if(d > k){
        cout<<"Jerry
";
    } 
    else {
        if(sum%2) cout<<"Tom
";
        else cout<<"Jerry
";
    }
}
 
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
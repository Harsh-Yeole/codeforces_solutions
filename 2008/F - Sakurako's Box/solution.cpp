#include <bits/stdc++.h>
using namespace std;
#define int long long
#include <iostream>
using namespace std;
int mod = 1e9+7;
 
int power(int a, int b) {
    int res = 1;
    a %= mod;
    while (b > 0) {
        if (b & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}
 
int modInverse(int a) {
    return power(a, mod - 2);
}
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    int sum=0*1LL;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        sum=(sum+(x*1LL))%mod;
    }
    int total=0LL;
    for(int i=0;i<n;i++){
        int cal=(((1LL*v[i])*(sum-v[i]+mod)%mod))%mod;
        total=(total+(cal))%mod;
    }
    total=((total)*modInverse(2))%mod;
    int q=((n*(n-1))/2)%mod;
    int ans=(total%mod)*(modInverse(q)%mod)%mod;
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
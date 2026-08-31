#include <bits/stdc++.h>
using namespace std;
 
typedef long long ll;
 
ll get_lcm(ll a, ll b) {
    if (a == 0 || b == 0) return 0;
    return (a / __gcd(a, b)) * b;
}
 
void solve() {
    int n;
    if (!(cin >> n)) return;
    vector<ll> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i]; 
 
    vector<ll> store(n);
    
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            store[i] = __gcd(a[i],a[i+1]);
        } else if (i == n - 1) {
            store[i] =__gcd(a[i],a[i-1]);
        } else {
            ll left_gcd = __gcd(a[i-1], a[i]);
            ll right_gcd = __gcd(a[i], a[i+1]);
            store[i] = get_lcm(left_gcd, right_gcd);
        }
    }
 
    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] != store[i])
            ans++;
    }
    cout << ans << endl;
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
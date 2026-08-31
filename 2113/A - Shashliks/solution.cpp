#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int k, a, b, x, y;
    cin >> k >> a >> b >> x >> y;
 
    // Make first dish the cheaper one
    if (x > y) {
        swap(a, b);
        swap(x, y);
    }
 
    int ans = 0;
 
    // Cook first dish
    if (k >= a) {
        int cnt = (k - a) / x + 1;
        ans += cnt;
        k -= cnt * x;
    }
 
    // Cook second dish
    if (k >= b) {
        int cnt = (k - b) / y + 1;
        ans += cnt;
    }
 
    cout << ans << "
";
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
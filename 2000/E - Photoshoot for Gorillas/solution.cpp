#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve() {
    int n, m, k, w;
    if (!(cin >> n >> m >> k)) return;
    cin >> w;
 
    vector<int> a(w);
    for (int i = 0; i < w; i++) {
        cin >> a[i];
    }
    
    sort(a.begin(), a.end(), greater<int>());
 
    vector<int> store;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int choices_x = min(i, n - k + 1) - max(1LL, i - k + 1) + 1;
            int choices_y = min(j, m - k + 1) - max(1LL, j - k + 1) + 1;
            store.push_back(choices_x * choices_y);
        }
    }
 
    sort(store.begin(), store.end(), greater<int>());
 
    int ans = 0;
    for (int i = 0; i < w; i++) {
        ans += a[i] * store[i];
    }
 
    cout << ans << endl;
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
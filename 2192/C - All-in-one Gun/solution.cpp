#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n, h, k;
    cin >> n >> h >> k;
 
    vector<int> v(n);
    for(int i = 0; i < n; i++)
        cin >> v[i];
 
    vector<int> store(n), rstore(n);
 
    store[n-1] = v[n-1];
    for(int i = n-2; i >= 0; i--)
        store[i] = max(store[i+1], v[i]);
 
    rstore[0] = v[0];
    for(int i = 1; i < n; i++)
        rstore[i] = min(rstore[i-1], v[i]);
 
    vector<int> pre(n);
    pre[0] = v[0];
    for(int i = 1; i < n; i++)
        pre[i] = pre[i-1] + v[i];
 
    int sum = pre[n-1];
    int target = h % sum;
    int ans = 0;
 
    if(target == 0) {
        int full = h / sum;
        ans = full * n;
        ans += (full - 1) * k;
        cout << ans << "
";
        return;
    }
 
    int full = h / sum;
    ans = full * n;
    ans += full * k;
 
    for(int i = 0; i < n; i++) {
        if(pre[i] >= target) {
            ans += i + 1;
            break;
        }
 
        if(i + 1 < n) {
            int cal = store[i+1] - rstore[i];
            int total = pre[i] + cal;
 
            if(total >= target) {
                ans += i + 1;
                break;
            }
        }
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
 
    return 0;
}
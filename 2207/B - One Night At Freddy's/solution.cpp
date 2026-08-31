#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n, m, l;
    cin >> n >> m >> l;
    
    vector<int> v(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    
    vector<int> store(m, 0);
    
    for (int i = 1; i <= n; i++) {
        int dif = v[i] - v[i - 1];
        int remaining = n - i + 1;
        int active_m = min(m, remaining + 1);
        int start_idx = m - active_m;
        
        while (dif > 0) {
            int k = 1;
            while (start_idx + k < m && store[start_idx + k] == store[start_idx]) {
                k++;
            }
            
            if (k == active_m) {
                int add = dif / active_m;
                int rem = dif % active_m;
                for (int j = 0; j < active_m; j++) {
                    store[start_idx + j] += add;
                }
                for (int j = active_m - rem; j < active_m; j++) {
                    store[start_idx + j] += 1;
                }
                dif = 0;
            } else {
                int height_diff = store[start_idx + k] - store[start_idx];
                int points_needed = k * height_diff;
                
                if (dif >= points_needed) {
                    for (int j = 0; j < k; j++) {
                        store[start_idx + j] += height_diff;
                    }
                    dif -= points_needed;
                } else {
                    int add = dif / k;
                    int rem = dif % k;
                    for (int j = 0; j < k; j++) {
                        store[start_idx + j] += add;
                    }
                    for (int j = k - rem; j < k; j++) {
                        store[start_idx + j] += 1;
                    }
                    dif = 0;
                }
            }
        }
        
        // The Guard flashes the highest (it falls off the back)
        // and a new safe 0 is added to the front
        for (int j = m - 1; j > 0; j--) {
            store[j] = store[j - 1];
        }
        store[0] = 0;
    }
    
    int ans = store.back() + (l - v[n]);
    cout << ans << "
";
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) solve();
    }
    return 0;
}
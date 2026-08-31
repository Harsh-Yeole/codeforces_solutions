#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    vector<vector<int>> m(n + 2, vector<int>(n + 2, 0));
 
    for (int i = 0; i < n; i++) {
        int mx = 0, mn = INT_MAX;
        vector<int> val(n + 1, 0);
        for (int j = i; j < n; j++) {
            if (val[a[j]]) {
                break;
            }
            val[a[j]]++;
            mn = min(mn, a[j]);
            mx = max(mx, a[j]);
            if ((j - i + 1) == (mx - mn + 1)) {
                m[mn][j - i + 1] = 1;
            }
        }
    }
 
    int ans = 0;
    for (int i = n / 2; i >= 1; i--) {
        bool found = false;
        for (int v = 1; v + i <= n; v++) {
            if (m[v][i] && m[v + i][i]) {
                ans = i;
                found = true;
                break;
            }
        }
        if (found) {
            break;
        }
    }
    cout << ans << "
";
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
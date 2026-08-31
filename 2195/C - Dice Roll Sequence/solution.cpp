#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
 
    vector<int> dp(7, 0);
 
    for (int i = 0; i < n; i++) {
        vector<int> next_dp(7, 0);
        for (int curr = 1; curr <= 6; curr++) {
            int max_prev = 0;
            for (int prev = 1; prev <= 6; prev++) {
                if (curr != prev && curr + prev != 7) {
                    max_prev = max(max_prev, dp[prev]);
                }
            }
            
            if (i == 0) {
                next_dp[curr] = (a[i] == curr ? 1 : 0);
            } else {
                next_dp[curr] = max_prev + (a[i] == curr ? 1 : 0);
            }
        }
        dp = next_dp;
    }
 
    int max_kept = 0;
    for (int v = 1; v <= 6; v++) {
        max_kept = max(max_kept, dp[v]);
    }
 
    cout << n - max_kept << "
";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
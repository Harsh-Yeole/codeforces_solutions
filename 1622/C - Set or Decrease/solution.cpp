#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
// Fixed check function: 
// 1. Pass 'v' and 'pref' by constant reference to avoid TLE (no copying)
// 2. Iterate through 'm' (number of largest elements to replace with v[0])
bool check(int n, int k, int mid, const vector<int>& v, const vector<int>& pref) {
    // m is the number of elements we set equal to v[0]
    // m cannot exceed total operations (mid) or the number of other elements (n-1)
    for (int m = 0; m <= min(n - 1, mid); m++) {
        // x is the remaining operations used to decrease the smallest element v[0]
        int x = mid - m;
        int target_v0 = v[0] - x;
        
        // Sum = (modified v[0] * count of elements shifted to it) + (sum of untouched elements)
        // Count of elements shifted = (the pivot v[0] itself + m largest elements) = m + 1
        int current_sum = (m + 1) * target_v0;
        
        // Add the sum of elements that were neither v[0] nor replaced (the middle part)
        // These are elements from index 1 to n-1-m
        if (n - 1 - m >= 1) {
            current_sum += (pref[n - m] - pref[1]);
        }
        
        if (current_sum <= k) return true;
    }
    return false;
}
 
void solve() {
    int n, k;
    if (!(cin >> n >> k)) return;
    vector<int> v(n);
    int initial_sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        initial_sum += v[i];
    }
 
    // Edge case: sum is already small enough
    if (initial_sum <= k) {
        cout << 0 << "
";
        return;
    }
 
    // Sort ascending: v[0] is now the smallest element (our pivot)
    sort(v.begin(), v.end());
 
    // Prefix sum for O(1) range sum queries
    vector<int> pref(n + 1, 0);
    for (int i = 0; i < n; i++) {
        pref[i + 1] = pref[i] + v[i];
    }
 
    // Binary search on the total number of operations
    int low = 0, high = 2e10; // 2e10 is safe for n=2e5 and v[i]=1e9
    int ans = high;
 
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (check(n, k, mid, v, pref)) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    cout << ans << "
";
}
 
int32_t main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for (int &x : a) cin >> x;
    for (int &x : b) cin >> x;
 
    // 1. Sort B descending
    sort(b.rbegin(), b.rend());
 
    // 2. Greedy merge
    int b_idx = 0;
    for (int i = 0; i < n; i++) {
        // Print elements of B that won't increase LIS when placed before a[i]
        while (b_idx < m && b[b_idx] >= a[i]) {
            cout << b[b_idx++] << " ";
        }
        cout << a[i] << " ";
    }
 
    // 3. Print any remaining elements in B
    while (b_idx < m) {
        cout << b[b_idx++] << " ";
    }
    cout << "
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
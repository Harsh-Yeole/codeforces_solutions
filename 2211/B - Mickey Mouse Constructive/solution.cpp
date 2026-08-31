#include <iostream>
#include <vector>
#define int long long 
using namespace std;
 
int divisors(int n) {
    if (n == 0) return 1;
    n = abs(n);
    int count = 0;
    for (int i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            count++;
            if (i * i != n) {
                count++;
            }
        }
    }
    return count;
}
 
void solve() {
    int x, y;
    if (!(cin >> x >> y)) return;
 
    int res = divisors(x - y);
    cout << res % 676767677 << "
";
 
    for (int i = 0; i < x; ++i) {
        cout << 1 << (i == x - 1 && y == 0 ? "" : " ");
    }
    for (int i = 0; i < y; ++i) {
        cout << -1 << (i == y - 1 ? "" : " ");
    }
    cout << "
";
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
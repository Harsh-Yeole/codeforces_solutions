#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    map<int, int> counts;
    for (int i = 0; i < n * n; i++) {
        int color;
        cin >> color;
        counts[color]++;
    }
 
    if (n == 1) {
        cout << "NO" << endl;
        return;
    }
 
    bool possible = true;
    for (auto const& [color, count] : counts) {
        if (count > n * (n - 1) ) {
            possible = false;
            break;
        }
    }
 
    if (possible) cout << "YES" << endl;
    else cout << "NO" << endl;
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
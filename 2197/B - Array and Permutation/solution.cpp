#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    if (!(cin >> n)) return;
 
    vector<int> pos(n + 1);
    for (int i = 0; i < n; i++) {
        int p_val;
        cin >> p_val;
        pos[p_val] = i;
    }
 
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    bool possible = true;
    for (int i = 0; i < n - 1; i++) {
        if (pos[a[i]] > pos[a[i + 1]]) {
            possible = false;
            break;
        }
    }
 
    if (possible) cout << "YES" << "
";
    else cout << "NO" << "
";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
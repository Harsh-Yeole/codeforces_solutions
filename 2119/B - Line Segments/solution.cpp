#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n;
    cin >> n;
 
    int px, py, qx, qy;
    cin >> px >> py >> qx >> qy;
 
    vector<int> a(n);
    int sum = 0, mx = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        sum += a[i];
        mx = max(mx, a[i]);
    }
    sort(a.begin(),a.end());
    double D = sqrt((px - qx) * 1.0 * (px - qx) +
                    (py - qy) * 1.0 * (py - qy));
 
    double min_possible = max(0LL, mx - (sum - mx));
 
    if (min_possible <= D && D <= sum) {
        cout << "Yes
";
    } else {
        cout << "No
";
    }
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
#include <bits/stdc++.h>
using namespace std;
 
typedef long long ll;
 
bool isSquare(ll x) {
    if (x < 0) return false;
    ll s = sqrt(x);
    return (s * s == x);
}
 
void solve() {
    int n;
    cin >> n;
    
    ll total_sum = (1LL * n * (n + 1)) / 2;
    if (isSquare(total_sum)) {
        cout << -1 << endl;
        return;
    }
 
    ll current_sum = 0;
    for (int i = 1; i <= n; i++) {
        if (isSquare(current_sum + i)) {
            cout << i + 1 << " " << i << " ";
            current_sum += (2LL * i + 1);
            i++; 
        } else {
            cout << i << " ";
            current_sum += i;
        }
    }
    cout << endl;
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
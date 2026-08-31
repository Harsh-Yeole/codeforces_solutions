#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
typedef long long ll;
 
void solve() {
    int n;
    ll k;
    cin >> n >> k;
    
    vector<ll> q(n), r(n);
    for (int i = 0; i < n; i++) cin >> q[i];
    for (int i = 0; i < n; i++) cin >> r[i];
 
    // Sort both in ascending order to greedily match the smallest requirements
    sort(q.begin(), q.end());
    sort(r.begin(), r.end(),greater<int>());
 
    int qi = 0; // Pointer for quotients
    int ri = 0; // Pointer for remainders
    int ans = 0;
 
    while (qi < n && ri < n) {
        ll cur_q = q[qi];
        ll cur_r = r[ri];
 
        // We need x = q*(y) + r <= k. 
        // Smallest possible y is r + 1.
        // So we check if q*(r+1) + r <= k.
        
        // Safety check to prevent overflow before multiplication
        // q * (r + 1) + r <= k  -->  q * (r + 1) <= k - r
        if (cur_q <= (k - cur_r) / (cur_r + 1)) {
            // This pair works!
            ans++;
            qi++; // Move to next q
            ri++; // Move to next r
        } else {
            // This q is too large for the current smallest r.
            // Since r is sorted ascending, it will be too large for all subsequent r's.
            ri++;
        }
    }
    
    cout << ans << endl;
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
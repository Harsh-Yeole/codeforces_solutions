#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
// Helper to find the cost to flip the lowest '0' bit to '1'
// If num = 7 (0111), the lowest 0 is at bit 3 (value 8). 
// To turn bit 3 on, we need to add 8 - (any trailing bits).
// Actually, it's simpler: adding (1LL << trailing_ones) always flips the first 0 to 1.
int get_cost(int num) {
    int cost = 1;
    while (num & cost) {
        cost <<= 1;
    }
    return cost;
}
 
void solve() {
   int n;
   cin>>n;
   int ans=n/4;
   n=n%4;
   ans+=(n/2);
   cout<<ans<<endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
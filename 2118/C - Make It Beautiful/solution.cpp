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
    int n, k;
    if (!(cin >> n >> k)) return;
    
    vector<int> a(n);
    int current_total_bits = 0;
    
    // {cost_to_flip_next_zero, current_value}
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        current_total_bits += __builtin_popcountll(a[i]);
        pq.push({get_cost(a[i]), a[i]});
    }
 
    while (k > 0 && !pq.empty()) {
        pair<int, int> top = pq.top();
        int cost = top.first;
        int num = top.second;
        pq.pop();
 
        if (k >= cost) {
            k -= cost;
            int next_num = num + cost;
            
            // CORRECTED LOGIC: Calculate the actual change in bits
            // Adding 'cost' might clear several bits and set one new one.
            current_total_bits += (__builtin_popcountll(next_num) - __builtin_popcountll(num));
            
            // Push the new value with its updated cost to flip the NEXT zero
            pq.push({get_cost(next_num), next_num});
        } else {
            // If we can't afford the cheapest bit, we're done.
            break; 
        }
    }
    cout << current_total_bits << endl;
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
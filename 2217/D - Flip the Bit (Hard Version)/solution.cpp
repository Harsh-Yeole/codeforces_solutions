#include<bits/stdc++.h>
using namespace std;
 
// Helper to safely calculate your "cal" (mismatched blocks) in any range
int get_cal(const vector<int>& v, int start, int end, int check) {
    if (start > end) return 0;
    int cal = 0;
    bool in_block = false;
    for (int i = start; i <= end; i++) {
        if (v[i] % 2 != check) { // Check parity
            if (!in_block) {
                cal++;
                in_block = true;
            }
        } else {
            in_block = false;
        }
    }
    return cal;
}
 
void solve(){
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    
    vector<int> ks(k);
    for(int i = 0; i < k; i++){
        cin >> ks[i];
        ks[i]--; // 0-indexed
    }
 
    int check = v[ks[0]] % 2; 
    long long total_cal = 0;
    long long max_cal = 0;
 
    // 1. Prefix 'cal'
    long long pref_cal = get_cal(v, 0, ks[0] - 1, check);
    total_cal += pref_cal;
    max_cal = max(max_cal, pref_cal);
 
    // 2. Middle Intervals 'cal'
    for(int i = 0; i < k - 1; i++){
        long long mid_cal = get_cal(v, ks[i] + 1, ks[i+1] - 1, check);
        total_cal += mid_cal;
        max_cal = max(max_cal, mid_cal);
    }
 
    // 3. Suffix 'cal'
    long long suff_cal = get_cal(v, ks[k-1] + 1, n - 1, check);
    total_cal += suff_cal;
    max_cal = max(max_cal, suff_cal);
 
    // The DP/Matching formula that replaces the tf array
    long long ans = max(total_cal, 2LL * max_cal);
 
    cout << ans << "
";
}
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--) solve();
    return 0;
}
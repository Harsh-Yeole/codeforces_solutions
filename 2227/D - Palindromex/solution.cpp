#include<bits/stdc++.h>
using namespace std;
 
int func(int size, int l, int r, vector<int>& v) {
    while (l >= 0 && r < size) {
        if (v[l] == v[r]) {
            l--;
            r++;
        } else {
            break;
        }
    }
    
    l++;
    r--;
    
    if (l > r) return 0;
    
    set<int> s;
    for (int i = l; i <= r; i++) {
        s.insert(v[i]);
    }
    
    int mex = 0;
    for (auto it : s) {
        if (it == mex) {
            mex++;
        } else {
            break;
        }
    }
    
    return mex;
}
 
void solve() {
    int n;
    cin >> n;
    int m = 2 * n; 
    
    vector<int> v(m);
    int left = m, right = -1;
    
    for (int i = 0; i < m; i++) {
        cin >> v[i];
        if (v[i] == 0) {
            left = min(left, i);
            right = max(right, i);
        }
    }
    
    int ans = 0;
    
    int mid_l = (left + right) / 2;
    int mid_r = (left + right + 1) / 2;
    
    ans = max(ans, func(m, mid_l, mid_r, v));
    ans = max(ans, func(m, left, left, v));
    ans = max(ans, func(m, right, right, v));
    
    cout << ans << "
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
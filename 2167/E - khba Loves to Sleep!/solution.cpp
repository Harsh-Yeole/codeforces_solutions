#include <bits/stdc++.h>
using namespace std;
#define int long long
 
bool check(int n, int mid, int k, int x, vector<int>& pos) {
    if (mid == 0) return true;
    int cnt = 0;
    // Space before first friend
    if (pos[0] >= mid) cnt += (pos[0] - mid + 1);
    
    // Space between friends
    for (int i = 1; i < pos.size(); i++) {
        int low = pos[i - 1] + mid;
        int high = pos[i] - mid;
        if (low <= high) cnt += (high - low + 1);
    }
    
    // Space after last friend
    if (x >= pos[n - 1] + mid) cnt += (x - (pos[n - 1] + mid) + 1);
    
    return cnt >= k;
}
 
void solve() {
    int n, k, x;
    cin >> n >> k >> x;
    vector<int> pos;
    for (int i = 0; i < n; i++) {
        int val; cin >> val;
        pos.push_back(val);
    }
    sort(pos.begin(), pos.end());
    pos.erase(unique(pos.begin(), pos.end()), pos.end()); // Remove duplicates to prevent range overlaps
    n = pos.size();
 
    int low = 0, high = x;
    int dis = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (check(n, mid, k, x, pos)) {
            dis = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
 
    vector<int> ans;
    int cnt = 0;
    
    // Logic to fill ans: we must check the gaps in order (0 to x)
    // and use a 'current' pointer to ensure we never repeat a number.
    int current_pos = 0;
 
    // 1. Before first friend
    int first_high = pos[0] - dis;
    for (int i = 0; i <= first_high && cnt < k; i++) {
        ans.push_back(i);
        cnt++;
        current_pos = i + 1;
    }
 
    // 2. Between friends
    for (int i = 1; i < n && cnt < k; i++) {
        int l = max(current_pos, pos[i - 1] + dis);
        int r = pos[i] - dis;
        while (l <= r && cnt < k) {
            ans.push_back(l);
            cnt++;
            l++;
        }
        current_pos = max(current_pos, l);
    }
 
    // 3. After last friend
    int last_low = max(current_pos, pos[n - 1] + dis);
    for (int i = last_low; i <= x && cnt < k; i++) {
        ans.push_back(i);
        cnt++;
    }
 
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << (i == ans.size() - 1 ? "" : " ");
    }
    cout << endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
}
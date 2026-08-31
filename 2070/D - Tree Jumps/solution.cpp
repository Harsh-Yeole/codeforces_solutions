#include <bits/stdc++.h>
using namespace std;
 
#define int long long
const int MOD = 998244353;
 
void solve() {
    int n;
    cin >> n;
 
    vector<vector<int>> adj(n + 1);
    vector<int> parent(n + 1);
 
    for (int i = 2; i <= n; i++) {
        int v;
        cin >> v;
        parent[i] = v;
        adj[v].push_back(i);
    }
 
    vector<int> dp(n + 1, 0), cnt(n + 1, 0);
 
    // root initialization
    dp[0] = 1;
    cnt[1] = 1;
 
    queue<pair<int,int>> q;
    q.push({1, 0});
 
    while (!q.empty()) {
        int node= q.front().first;
        int depth=q.front().second;
        q.pop();
 
        if (node != 1) {
            if (depth == 1) {
                cnt[node] = 1;
                dp[depth] = (dp[depth] + 1) % MOD;
            } else {
                cnt[node] = (dp[depth - 1] - cnt[parent[node]] + MOD) % MOD;
                dp[depth] = (dp[depth] + cnt[node]) % MOD;
            }
        }
 
        for (int v : adj[node]) {
            q.push({v, depth + 1});
        }
    }
 
    int ans = 0;
    for (int i = 0; i <= n; i++) {
        ans = (ans + dp[i]) % MOD;
    }
 
    cout << ans << '
';
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
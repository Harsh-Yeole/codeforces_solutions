#include <bits/stdc++.h>
using namespace std;
 
#define int long long
const int N = 1e9 + 7;
 
// DFS 1: Standard Kosaraju's first pass to fill the stack by finish time
void dfs1(int node, vector<int>& visited, vector<vector<int>>& adj, stack<int>& st) {
    visited[node] = 1;
    for (auto it : adj[node]) {
        if (visited[it] == 0)
            dfs1(it, visited, adj, st);
    }
    st.push(node);
}
 
// DFS 2: Second pass on reversed graph to assign SCC IDs
void dfs2(int node, int indx, vector<int>& visited, vector<int>& scc, vector<vector<int>>& rev) {
    visited[node] = 1;
    scc[node] = indx;
    for (auto it : rev[node]) {
        if (visited[it] == 0)
            dfs2(it, indx, visited, scc, rev);
    }
}
 
void solve() {
    int n;
    if (!(cin >> n)) return;
    
    vector<int> cost(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> cost[i];
    }
 
    int m;
    cin >> m;
    vector<vector<int>> adj(n + 1), rev(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        rev[v].push_back(u);
    }
 
    stack<int> st;
    vector<int> visited1(n + 1, 0), visited2(n + 1, 0), scc(n + 1, 0);
    
    for (int i = 1; i <= n; i++) {
        if (visited1[i] == 0)
            dfs1(i, visited1, adj, st);
    }
 
    int scc_count = 0; // Localized to avoid multi-testcase errors
    while (!st.empty()) {
        int node = st.top();
        st.pop();
        if (visited2[node] == 0) {
            scc_count++;
            dfs2(node, scc_count, visited2, scc, rev);
        }
    }
 
    // Group costs by their respective SCC
    vector<vector<int>> temp(scc_count + 1);
    for (int i = 1; i <= n; i++) {
        temp[scc[i]].push_back(cost[i]);
    }
 
    int ans = 0;      // Total minimum cost (DO NOT MODULO)
    int prod = 1;     // Number of ways (DO MODULO)
 
    for (int i = 1; i <= scc_count; i++) {
        int mn = 2e18; // Large infinity
        int cnt = 0;
        
        // Find minimum cost in this SCC
        for (auto it : temp[i]) {
            if (it < mn) {
                mn = it;
                cnt = 1;
            } else if (it == mn) {
                cnt++;
            }
        }
        
        ans += mn; 
        prod = (prod * cnt) % N;
    }
 
    cout << ans << " " << prod << endl;
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t = 1;
    // cin >> t; // Uncomment if problem has multiple test cases
    while (t--) {
        solve();
    }
    return 0;
}
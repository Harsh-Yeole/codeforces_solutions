#include<bits/stdc++.h>
using namespace std;
 
// BFS to find shortest distance to any node in the 'store' (cycle)
int bfs_nearest(int start_node, int &target, vector<bool>& store, vector<vector<int>>& adj, int n) {
    vector<int> dists(n + 1, -1);
    queue<int> q;
    q.push(start_node);
    dists[start_node] = 0;
 
    while(!q.empty()){
        int curr = q.front();
        q.pop();
 
        if(store[curr]){
            target = curr;
            return dists[curr];
        }
 
        for(int it : adj[curr]){
            if(dists[it] == -1){
                dists[it] = dists[curr] + 1;
                q.push(it);
            }
        }
    }
    return 1e9;
}
 
// BFS to find shortest distance to a specific target node
int bfs_find(int start_node, int target, vector<vector<int>>& adj, int n) {
    vector<int> dists(n + 1, -1);
    queue<int> q;
    q.push(start_node);
    dists[start_node] = 0;
 
    while(!q.empty()){
        int curr = q.front();
        q.pop();
 
        if(curr == target) return dists[curr];
 
        for(int it : adj[curr]){
            if(dists[it] == -1){
                dists[it] = dists[curr] + 1;
                q.push(it);
            }
        }
    }
    return 1e9;
}
 
void solve() {
    int n, a, b;
    cin >> n >> a >> b;
    vector<vector<int>> adj(n + 1);
    vector<int> degree(n + 1, 0);
    for (int i = 0; i < n; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
        degree[u]++;
        degree[v]++;
    }
 
    // Runner is already at the chaser's position
    if (a == b) {
        cout << "NO" << endl;
        return;
    }
 
    // Robust Cycle Detection: Kahn's Algorithm (Peeling leaves)
    // Everything that remains with degree > 1 is the cycle.
    vector<bool> store(n + 1, true); 
    queue<int> q;
    vector<int> cur_degree = degree;
    for(int i = 1; i <= n; i++) {
        if(cur_degree[i] == 1) q.push(i);
    }
 
    while(!q.empty()) {
        int u = q.front();
        q.pop();
        store[u] = false; // Not part of the cycle
        for(int v : adj[u]) {
            cur_degree[v]--;
            if(cur_degree[v] == 1) q.push(v);
        }
    }
 
    int target = -1;
    // 1. How fast can the runner (b) reach the cycle?
    int mn = bfs_nearest(b, target, store, adj, n);
    
    // 2. How fast can the chaser (a) reach that specific entry point?
    int chase = bfs_find(a, target, adj, n);
 
    // If runner reaches the cycle strictly before the chaser, they win.
    if (mn < chase) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if(cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
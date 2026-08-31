#include <bits/stdc++.h>
using namespace std;
#define int long long 
int n, k, current_cuts;
int dfs(int u, int p, int x,vector<vector<int>>&adj) {
    int size = 1;
    for (int v : adj[u]) {
        if (v == p) continue;
        size += dfs(v, u, x,adj);
    }
    // If this component is big enough and we aren't at the root
    if (size >= x && p != -1) {
        current_cuts++;
        return 0; // "Cut" this subtree
    }
    return size;
}
 
bool check(int x,vector<vector<int>>&adj) {
    current_cuts = 0;
    int root_size = dfs(1, -1, x,adj);
    // We need at least k cuts, and the remaining part must be >= x
    if (current_cuts > k) return true;
    if (current_cuts == k && root_size >= x) return true;
    return false;
}
void solve() {
    cin>>n>>k;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int low=1,high=n;
    vector<int>size(n+1,0);
    while(low<=high){
        int mid=(low+high)/2;
        if(check(mid,adj))
        low=mid+1;
        else
        high=mid-1;
    }
    cout<<high<<endl;
}
int32_t main() {
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
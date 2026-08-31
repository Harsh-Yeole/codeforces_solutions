#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    vector<vector<int>>adj(n+1);
    vector<int>indegree(n+1,0);
    for(int i=0;i<n-1;i++){
        int u,v,x,y;
        cin>>u>>v>>x>>y;
        if(x>y){
            adj[v].push_back(u);
            indegree[u]++;
        }
        else{
            adj[u].push_back(v);
            indegree[v]++;
        }
    }
    queue<int>q;
    for(int i=1;i<=n;i++){
        if(indegree[i]==0)
        q.push(i);
    }
    int i=1;
    vector<int>ans(n+1,0);
    while(!q.empty()){
        int node=q.front();
        ans.push_back(node);
        q.pop();
        ans[node]=i;
        i++;
        for(auto it:adj[node]){
            indegree[it]--;
            if(indegree[it]==0)
            q.push(it);
        }
    }
    for(int i=1;i<=n;i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) 
    solve();
}
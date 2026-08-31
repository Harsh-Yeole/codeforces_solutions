#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
 
int dfs(int i,vector<vector<int>>&adj,vector<int>&store){
    int cnt=0;
    for(auto it:adj[i]){
        cnt=(cnt+dfs(it,adj,store))%N;
    }
    store[i]=(2*cnt+1)%N;
    return (cnt+1)%N;
}
 
void solve() {
   int n;
   cin>>n;
   vector<vector<int>>adj(n+1);
   vector<int>parent(n+1,0);
 
   for(int i=1;i<=n;i++){
        int l,r;
        cin>>l>>r;
 
        if(l>0){
            adj[i].push_back(l);
            parent[l]=i;
        }
        if(r>0){
            adj[i].push_back(r);
            parent[r]=i;
        }
   }
 
   int root=1;
   for(int i=1;i<=n;i++){
        if(parent[i]==0){
            root=i;
            break;
        }
   }
 
   vector<int>store(n+1,0);
   dfs(root,adj,store);
 
   vector<int>ans(n+1,0);
   ans[root]=store[root];
 
   queue<int>q;
   q.push(root);
 
   while(!q.empty()){
        int u=q.front(); q.pop();
        for(auto v:adj[u]){
            ans[v]=(ans[u]+store[v])%N;
            q.push(v);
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
    while (t--) solve();
}
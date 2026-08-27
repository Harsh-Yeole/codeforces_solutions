#include<bits/stdc++.h>
using namespace std;
int dfs(int node,int parent,vector<vector<int>>&adj,int d,vector<int>&dif){
    dif[d]+=1;
    int mx=d;
    for(auto &it:adj[node]){
        if(it!=parent){
            mx=max(mx,dfs(it,node,adj,d+1,dif));
        }
    }
    dif[mx+1]-=1;
    return mx;
}
void solve(){
    int n;
    cin>>n;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int>dif(n+1,0);
    dfs(1,-1,adj,0,dif);
    for(int i=1;i<n+1;i++){
        dif[i]=dif[i-1]+dif[i];
    }
    int ans=n+10;
    for(int i=0;i<=n;i++){
        ans=min(ans,n-dif[i]);
    }
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
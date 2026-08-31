#include<bits/stdc++.h>
using namespace std;
#define int long long
int dfs(int n,int node,int parent,vector<vector<int>>&adj,vector<vector<int>>&store){
    int ret=0;
    for(auto it:adj[node]){
        int cnt=0;
        if(it!=parent){
            cnt=dfs(n,it,node,adj,store);
            ret+=cnt;
            store[node].push_back(cnt);
        }
    }
    store[node].push_back(n-ret-1);
    return ret+1;
}
void solve(){
    int n,k;
    cin>>n>>k;
    vector<vector<int>>adj(n+1),store(n+1);
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(n,1,-1,adj,store);
    int ans=0;
    for(auto it:store){
        for(auto itr:it){
            int cal=n-itr;
            if(cal>=k){
                ans+=itr;
            }
        }
    }
    if(n>=k)
    ans+=n;
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
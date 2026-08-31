#include<bits/stdc++.h>
using namespace std;
#define int long long
bool dfs(int node,vector<int>&visited,vector<int>&color,vector<vector<int>>&adj,int& indx1,int &indx2,int cnt){
    visited[node]=1;
    color[node]=cnt%2;
    if(color[node]==1)
    indx1++;
    else
    indx2++;
    bool flag=true;
    for(auto it:adj[node]){
        if(visited[it]==0){
            flag=(flag&dfs(it,visited,color,adj,indx1,indx2,cnt+1));
        }
        else{
            if(color[it]==color[node])
            flag=false;
        }
    }
    return flag;
}
void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int>visited(n+1,0),color(n+1,-1);
    int ans=0;
    for(int i=1;i<=n;i++){
        if(visited[i]==0){
            int indx1=0;
            int indx2=0;
            bool flag=dfs(i,visited,color,adj,indx1,indx2,1);
            if(flag){
                ans+=max(indx1,indx2);
            }
        }
    }
    cout<<ans<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
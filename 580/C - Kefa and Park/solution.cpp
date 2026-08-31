#include<bits/stdc++.h>
using namespace std;
#define int long long
int dfs(int i,int cnt,int m,vector<vector<int>>&adj,vector<int>&cats,vector<int>&visited){
    if(cats[i])
    cnt++;
    if(cnt>m)
    return 0;
    visited[i]=1;
    int c=0;
    bool flag=true;
    for(auto it:adj[i]){
        if(visited[it]==0){
            flag=false;
            if(cats[i]==1)
            c+=dfs(it,cnt,m,adj,cats,visited);
            else
            c+=dfs(it,0,m,adj,cats,visited);
        }
    }
     visited[i]=0;
    if(flag){
        if(cnt>m)
        return 0;
        else
        return 1;
    }
    return c;
}
void solve()    {
    int n,m;
    cin>>n>>m;
    vector<int>cats;
    cats.push_back(0);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        cats.push_back(x);
    }
    vector<vector<int>>adj(n+1);
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int>visited(n+1,0);
    int ans=dfs(1,0,m,adj,cats,visited);
    cout<<ans<<endl;
}
int32_t main()  {
    int t=1;
    while(t--)  {
        solve();
    }
}
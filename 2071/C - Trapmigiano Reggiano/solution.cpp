#include<bits/stdc++.h>
using namespace std;
bool dfs(int en,int node,int parent,vector<vector<int>>&adj,int h,vector<int>&height,vector<bool>&temp){
    height[node]=h;
    bool flag=false;
    for(auto it:adj[node]){
        if(it!=parent){
            flag=(flag|dfs(en,it,node,adj,h+1,height,temp));
        }
    }
    if(node==en)
    flag=true;
    return temp[node]=flag;
}
void solve(){
    int n,st,en;
    cin>>n>>st>>en;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<bool>temp(n+1,false);
    vector<int>height(n+1,0);
    dfs(en,st,-1,adj,0,height,temp);
    vector<pair<int,int>>store,ans;
    for(int i=1;i<=n;i++){
        if(temp[i]==false)
        ans.push_back({height[i],i});
        else
        store.push_back({height[i],i});
    }
    sort(ans.rbegin(),ans.rend());
    sort(store.begin(),store.end());
    for(auto it:ans){
        cout<<it.second<<" ";
    }
    for(auto it:store){
        cout<<it.second<<" ";
    }
    cout<<endl;
}
int main(){
    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
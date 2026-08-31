#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
    int n;
    cin>>n;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<pair<int,int>>v;
    for(int i=1;i<=n;i++){
        sort(adj[i].begin(),adj[i].end());
        v.push_back({adj[i].size(),i});
    }
    sort(v.begin(),v.end(),greater<pair<int,int>>());
    int ans=0;
    int indx=v[0].second;
    for(int i=1;i<v.size();i++){
        int node=v[i].second;
        int j=lower_bound(adj[indx].begin(),adj[indx].end(),node)-adj[indx].begin();
        if(j<adj[indx].size() && adj[indx][j]==node){
            ans=max(ans,adj[indx].size()+adj[node].size()-2LL);
        }
        else{
            ans=max(ans,adj[indx].size()+adj[node].size()-1LL);
        }
    }
    indx=v[1].second;
    for(int i=2;i<v.size();i++){
        int node=v[i].second;
        int j=lower_bound(adj[indx].begin(),adj[indx].end(),node)-adj[indx].begin();
        if(j<adj[indx].size() && adj[indx][j]==node){
            ans=max(ans,adj[indx].size()+adj[node].size()-2LL);
        }
        else{
            ans=max(ans,adj[indx].size()+adj[node].size()-1LL);
        }
    }
    cout<<ans<<endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
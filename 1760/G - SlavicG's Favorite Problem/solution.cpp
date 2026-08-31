#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
void dfsa(int node,int xr,vector<int>&store,vector<int>&visited,vector<vector<pair<int,int>>>&adj){
    visited[node]=1;
    store[node]=xr;
    if(node==b)
    return;
    for(auto it:adj[node]){
        int dest=it.first;
        int weight=it.second;
        if(visited[dest]==0){
            dfsa(dest,(xr^weight),store,visited,adj);
        }
    }
}
void dfsb(int node,int xr,vector<int>&store,vector<int>&visited,vector<vector<pair<int,int>>>&adj){
    visited[node]=1;
    store[node]=xr;
    for(auto it:adj[node]){
        int dest=it.first;
        int weight=it.second;
        if(visited[dest]==0){
            dfsb(dest,(xr^weight),store,visited,adj);
        }
    }
}
void solve(){
    int n;
    cin>>n>>a>>b;
    vector<vector<pair<int,int>>>adj(n+1);
    for(int i=0;i<n-1;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    vector<int>cal_a(n+1,-1),cal_b(n+1,-1);
    vector<int>visiteda(n+1,0),visitedb(n+1,0);
    dfsa(a,0,cal_a,visiteda,adj);
    dfsb(b,0,cal_b,visitedb,adj);
    map<int,int>ma,mb;
    cal_a[a]=-1;
    cal_b[b]=-1;
    for(int i=1;i<=n;i++){
        if(cal_a[i]!=-1 && i!=b && i!=a)
        ma[cal_a[i]]++;
        if(cal_b[i]!=-1 && i!=a && i!=b)
        mb[cal_b[i]]++;
    }
    for(auto it:ma){
        if(mb[it.first]>0 && it.second>0){
            cout<<"YES"<<endl;
            return;
        }
    }
    if(cal_b[a]==0){
        cout<<"YES"<<endl;
        return;
    }
    for(int i=1;i<=n;i++){
        if(i!=b){
            if(cal_b[i]==0){
                cout<<"YES"<<endl;
                return;
            }
        }
    }
    cout<<"NO"<<endl;
    return;
}
 
int32_t main(){
    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
}
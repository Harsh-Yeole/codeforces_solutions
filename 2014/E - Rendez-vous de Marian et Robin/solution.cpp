#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,m,h;
    cin>>n>>m>>h;
    vector<int>horses(n+1,0);
    for(int i=0;i<h;i++){
        int x;
        cin>>x;
        horses[x]=1;
    }
    vector<vector<vector<int>>>adj(n+1);
    for(int i=0;i<m;i++){
        int u,v,t;
        cin>>u>>v>>t;
        adj[u].push_back({v,t});
        adj[v].push_back({u,t});
    }
    vector<vector<int>>one(n+1,vector<int>(2,1e18)),en(n+1,vector<int>(2,1e18));
    vector<vector<int>>visited_1(n+1,vector<int>(2,0)),visited_n(n+1,vector<int>(2,0));
    priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq,pqr;
    pq.push({0,1,horses[1]});
    int cnt=0;
    while(!pq.empty()){
        int time=pq.top()[0];
        int node=pq.top()[1];
        int h=pq.top()[2];
        pq.pop();
        if(visited_1[node][h]==0){
            visited_1[node][h]=1;
            one[node][h]=time;
            for(auto it:adj[node]){
                int neighbour=it[0];
                int vel=it[1];
                if(h==1)
                vel=vel/2;
                pq.push({time+vel,neighbour,(h|horses[neighbour])});
            }
        }
    }
    pqr.push({0,n,horses[n]});
    while(!pqr.empty()){
        int time=pqr.top()[0];
        int node=pqr.top()[1];
        int h=pqr.top()[2];
        pqr.pop();
        if(visited_n[node][h]==0){
            visited_n[node][h]=1;
            en[node][h]=time;
            for(auto it:adj[node]){
                int neighbour=it[0];
                int vel=it[1];
                if(h==1)
                vel=vel/2;
                pqr.push({time+vel,neighbour,(h|horses[neighbour])});
            }
        }
    }
    int ans=1e18;
    for(int i=1;i<=n;i++){
        int cal=min(one[i][0],one[i][1]);
        int cal2=min(en[i][0],en[i][1]);
        cal=max(cal,cal2);
        if(cal<1e18)
        ans=min(ans,cal);
    }
    if(ans==1e18)
    ans=-1;
    cout<<ans<<endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
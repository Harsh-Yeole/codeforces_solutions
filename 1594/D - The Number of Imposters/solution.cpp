#include<bits/stdc++.h>
using namespace std;
#define int long long
bool ok=true;
vector<vector<pair<int,int>>>adj;
vector<int>colour,c(2,0);
void dfs(int indx){
    c[colour[indx]]++;
    for(auto it:adj[indx]){
        if(colour[it.first]==-1){
            colour[it.first]=(colour[indx]^it.second);
            dfs(it.first);
        }
        else if(colour[it.first]!=(colour[indx]^it.second))
        ok=false;
    }
}
void solve(){
    int n,m;
    cin>>n>>m;
    adj.assign(n+1,vector<pair<int,int>>());
    colour.assign(n+1LL,-1);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        string s;
        cin>>s;
        if(s[0]=='c'){
        adj[u].push_back({v,0});
        adj[v].push_back({u,0});
        }
        if(s[0]=='i'){
        adj[v].push_back({u,1});
        adj[u].push_back({v,1});
        }
    }
    int ans=0LL;
    ok=true;
    for(int i=1;i<=n;i++){
        if(colour[i]==-1){
        colour[i]=0;
        c[0]=0;
        c[1]=0;
        dfs(i);
        ans+=max(c[0],c[1]);
        }
    }
    if(ok==false)
    cout<<-1<<endl;
    else
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
#include<bits/stdc++.h>
using namespace std;
bool check(int n){
    int s=sqrt(n);
    if(s*s==n)
    return true;
    return false;
}
int dfs(int n,int node,int parent,vector<vector<int>>&store,vector<vector<int>>&adj){
    int cnt=0;
    for(auto &it:adj[node]){
        if(it!=parent){
            int temp=dfs(n,it,node,store,adj);
            cnt+=temp;
            store[node].push_back(temp);
        }
    }
    store[node].push_back(n-cnt-1);
    return 1+cnt;
}
void solve(){
    int n;
    cin>>n;
    vector<int>values;
    values.push_back(0);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        values.push_back(x);
    }
    vector<vector<int>>adj(n+1);
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<vector<int>>store(n+1);
    dfs(n,1,-1,store,adj);
    long long ans=0LL;
    for(int i=1;i<=n;i++){
        if(check(values[i])){
            long long sum=0LL,pair=0LL,triple=0LL;
            for(auto &it:store[i]){
                triple+=1LL*it*1LL*pair;
                pair+=1LL*it*sum;
                sum+=1LL*it;
            }
            ans+=1LL*pair+triple;
        }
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
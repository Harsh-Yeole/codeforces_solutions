#include<bits/stdc++.h>
using namespace std;
bool dfs(int n,int mid,vector<vector<vector<int>>>&adj,vector<int>&b){
    vector<int>mx(n+1,-1);
    mx[1]=0;
    for(int i=1;i<=n;i++){
        if(mx[i]!=-1){
            for(auto &it:adj[i]){
                int v=it[0];
                int w=it[1];
                int cal=mx[i]+b[i];
                cal=min(cal,mid);
                if(w<=cal){
                    mx[v]=max(mx[v],cal);
                }
            }
        }
    }
    return mx[n]!=-1;
}
void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>b;
    b.push_back(0);
    long long low=0,high=1e9;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        b.push_back(x);
    }
    vector<vector<vector<int>>>adj(n+1);
    for(int i=0;i<m;i++){
        int s,t,w;
        cin>>s>>t>>w;
        adj[s].push_back({t,w});
    }
    while(low<=high){
        long long mid=(low+high)/2;
        if(dfs(n,mid,adj,b))
        high=mid-1;
        else
        low=mid+1;
    }
    if(low>1e9)
    cout<<-1<<endl;
    else
    cout<<low<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
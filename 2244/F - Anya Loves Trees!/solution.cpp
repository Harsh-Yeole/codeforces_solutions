#include<bits/stdc++.h>
using namespace std;
pair<bool,vector<int>> dfs(int node,int parent,vector<vector<int>>&adj,vector<int>&val,vector<int>&degree){
    vector<int>v;
    // FIX 1: Ensure root is not skipped if it has exactly 1 child
    if(degree[node]==1 && node!=1){
        v.push_back(val[node]);
        return {true,v};
    }
    
    bool flag=true;
    for(auto &it:adj[node]){
        if(it!=parent){
            pair<bool,vector<int>>p=dfs(it,node,adj,val,degree);
            vector<int>temp=p.second;
            flag=(flag&p.first);
            for(auto &itr:temp){
                v.push_back(itr);
            }
        }
    }
    if(!flag){
        return {flag,{}};
    }
    
    // FIX 2: Guard against empty vectors (e.g., when N = 1)
    int n=v.size();
    if(n == 0) return {true, {}};
    
    int mn=INT_MAX;
    int indx=-1;
    int mx=INT_MIN;
    for(int i=0;i<n;i++){
        if(v[i]<mn){
            mn=v[i];
            indx=i;
        }
        mx=max(mx,v[i]);
    }
    int r=(indx+1);
    r=r%n;
    while(r!=indx){
        if(v[r]<v[(r-1+n)%n])
            return {false,{}};
        r=(r+1)%n;
    }
    return {true,{mn,mx}};
}
void solve(){
    int n;
    cin>>n;
    vector<vector<int>>adj(n+1);
    vector<int>degree(n+1,0);
    for(int i=2;i<=n;i++){
        int x;
        cin>>x;
        adj[x].push_back(i);
        degree[i]++;
        degree[x]++;
    }
    for(auto &it:adj){
        sort(it.begin(),it.end());
    }
    vector<int>v;
    v.push_back(0);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    bool flag=dfs(1,-1,adj,v,degree).first;
    if(flag)
    cout<<"YES"<<endl;
    else
    cout<<"NO"<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
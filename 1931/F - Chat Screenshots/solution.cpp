#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,k;
    cin>>n>>k;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<k;i++){
        vector<int>v;
        for(int j=0;j<n;j++){
            int x;
            cin>>x;
            v.push_back(x);
            if(j>1)
            adj[v[j-1]].push_back(v[j]);
        }
    }
    for(int i=1;i<=n;i++){
        sort(adj[i].begin(),adj[i].end());
        adj[i].erase(unique(adj[i].begin(),adj[i].end()),adj[i].end());
    }
    vector<int>indegree(n+1,0);
    for(auto &it:adj){
        for(auto &itr:it)
        indegree[itr]++;
    }
    queue<int>q;
    for(int i=1;i<=n;i++){
        if(indegree[i]==0)
        q.push(i);
    }
    vector<int>topo;
    while(!q.empty()){
        int node=q.front();
        q.pop();
        topo.push_back(node);
        for(auto it:adj[node]){
            indegree[it]--;
            if(indegree[it]==0)
            q.push(it);
        }
    }
    set<int>s;
    for(auto &it:topo){
        s.insert(it);
        //cout<<it<<" ";
    }
    //cout<<endl<<topo.size();
    if(s.size()==n){
        cout<<"YES"<<endl;
    }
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
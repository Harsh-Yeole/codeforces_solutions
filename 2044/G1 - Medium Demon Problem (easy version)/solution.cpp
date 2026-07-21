#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>r;
    vector<int>indegree(n,0);
    vector<vector<int>>adj(n);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        r.push_back(x);
        indegree[x-1]++;
        adj[i].push_back(x-1);
    }
    for(int i=0;i<n;i++){
        indegree[r[i]-1]++;
        adj[i].push_back(r[i]-1);
    }
    queue<int>q;
    for(int i=0;i<n;i++){
        if(indegree[i]==0)
        q.push(i);
    }
    int ans=0;
    int size=q.size();
    while(!q.empty()){
        ans++;
        for(int i=0;i<size;i++){
            int node=q.front();
            q.pop();
            for(auto &it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0)
                q.push(it);
            }
        }
        size=q.size();
    }
    cout<<ans+2<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
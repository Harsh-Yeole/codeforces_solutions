#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>nature(n+1,0);
    vector<int>indegree(n+1,0);
    vector<vector<int>>vp;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<m;i++){
        int t,u,v;
        cin>>t>>u>>v;
        if(u==v){
            if(t==1){
                nature[u]=1;
                nature[v]=1;
            }
            if(t==2){
                nature[u]=-1;
                nature[v]=-1;
            }
        }
        else{
            vp.push_back({t,u,v});
        }
    }
    for(auto &it:vp){
        int t=it[0];
        int u=it[1];
        int v=it[2];
        if(t==1){
            if(nature[u]==nature[v]){
                if(nature[u]==-1){
                    cout<<"NO"<<endl;
                    return;
                }
                else{
                    continue;
                }
            }
            if(nature[u]>=0){
                indegree[u]++;
                adj[v].push_back(u);
            }
            else{
                indegree[v]++;
                adj[u].push_back(v);
            }
        }
        if(t==2){
            if(nature[u]==nature[v]){
                if(nature[u]==1){
                    cout<<"NO"<<endl;
                    return;
                }
                else
                continue;
            }
            else{
                if(nature[u]<0){
                    indegree[u]++;
                    adj[v].push_back(u);
                }
                if(nature[v]<0){
                    indegree[v]++;
                    adj[u].push_back(v);
                }
            }
        }
    }
    queue<int>q;
    int value=1;
    for(int i=1;i<=n;i++){
        if(indegree[i]==0){
            q.push(i);
        }
    }
    map<int,int>mp;
    while(!q.empty()){
        int size=q.size();
        for(int i=0;i<size;i++){
            int node=q.front();
            mp[node]=value;
            q.pop();
            for(auto &it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0)
                q.push(it);
            }
        }
        value++;
    }
    if(mp.size()!=n){
        cout<<"NO"<<endl;
        return;
    }
    else{
        cout<<"YES"<<endl;
        for(int i=1;i<=n;i++){
            cout<<nature[i]*mp[i]<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
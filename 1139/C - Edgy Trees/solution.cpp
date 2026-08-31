#include<bits/stdc++.h>
using namespace std;
#define int long long
class DisjointSet {
    vector<int>rank,parent,sze;
public:
    DisjointSet(int n) {
     rank.resize(n+1,0);
     parent.resize(n+1,0);
     sze.resize(n+1,1);
     for(int i=0;i<=n;i++){
        parent[i]=i;
     }
    }
    int findUparent(int node){
        if(node==parent[node])
        return node;
        return parent[node]=findUparent(parent[node]);
    }
    bool find(int u, int v) {
        return findUparent(u)==findUparent(v);
    }
    void unionByRank(int u, int v) {
     int upu=findUparent(u);
     int upv=findUparent(v);
     if(upu=upv)
     return;
     if(rank[upu]<rank[upv])
     parent[upu]=upv;
     else if(rank[upu]>rank[upv])
     parent[upv]=upu;
     else{
       parent[upv]=upu;
       rank[upu]++;
     }
    }
    void unionBySize(int u, int v) {
       int upu=findUparent(u);
       int upv=findUparent(v);
       if(upu==upv)
       return;
       int s1=sze[upu];
       int s2=sze[upv];
       if(s1<s2){
        parent[upu]=upv;
        sze[upv]+=sze[upu];
       }
       else if(s1>s2){
        parent[upv]=upu;
        sze[upu]+=sze[upv];
       }
       else{
        parent[upv]=upu;
        sze[upu]+=sze[upv];
       }
    }
};
void solve()    {
  int n,k;
  cin>>n>>k;
  int N=1e9+7;
  vector<vector<int>>adj(n+1);
  for(int i=0;i<n-1;i++){
    int u,v,x;
    cin>>u>>v>>x;
    if(x==0){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
  }
    vector<int>visited(n+1,0),count;
    for(int i=1;i<=n;i++){
        if(visited[i]==0){
            queue<int>q;
            q.push(i);
            int cnt=0;
            while(!q.empty()){
                int node=q.front();
                q.pop();
                visited[node]=1;
                cnt++;
                for(auto it:adj[node]){
                    if(visited[it]==0)
                    q.push(it);
                }
            }
            count.push_back(cnt);
        }
    }
    int total=0;
    for(auto it:count){
        total=(total+it)%N;
    }
    total=(n-total)%N;
    for(auto it:count){
        int cal=1LL;
        int store=k;
        while(store--){
            cal=(cal*it)%N;
        }
        cal=cal%N;
        total=(total+cal)%N;
    }
    int ans=1LL;
    int store=k;
    while(store--){
        ans=(ans*n)%N;
    }
    ans=(ans-total+N)%N;
    cout<<ans<<endl;
}
int32_t main()  {
    int t=1;
    //cin>>t;
    while(t--)  {
        solve();
    }
}
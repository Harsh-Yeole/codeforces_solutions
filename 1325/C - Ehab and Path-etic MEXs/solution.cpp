#include<bits/stdc++.h>
using namespace std;
#define int long long
int power(int base, int exp) {
    int res = 1;
    base %= 1000000007;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % 1000000007;
        base = (base * base) % 1000000007;
        exp /= 2;
    }
    return res;
}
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
 int n;
 cin>>n;
 vector<vector<int>>adj(n+1);
 vector<pair<int,int>>edges;
 for(int i=0;i<n-1;i++){
  int u,v;
  cin>>u>>v;
  adj[u].push_back(v);
  adj[v].push_back(u);
  edges.push_back({u,v});
 }
 map<pair<int,int>,int>m;
 vector<pair<int,int>>order;
 for(int i=1;i<=n;i++){
  order.push_back({adj[i].size(),i});
 }
 sort(order.begin(),order.end());
 int cnt=0;
 for(auto it:order){
  int node=it.second;
  for(auto it:adj[node]){
    if(!m.count({it,node})){
      m[{it,node}]=cnt;
      m[{node,it}]=cnt;
      cnt++;
    }
  }
 }
 for(auto it:edges){
  cout<<m[it]<<endl;
 }
 return;
}
int32_t main()  {
    int t=1;
    //cin>>t;
    while(t--)  {
        solve();
    }
}
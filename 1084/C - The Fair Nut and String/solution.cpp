#include<bits/stdc++.h>
using namespace std;
#define int long long
/*class DisjointSet {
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
};*/
 
void solve()    {
  int N=1e9+7;
  string s;
  cin>>s;
  vector<int>v(s.size()),a,b,vb,va;
  int cnt=0;
  for(int i=0;i<s.size();i++){
    if(s[i]=='a'){
      cnt++;
      a.push_back(i);
    }
    if(s[i]=='b'){
        b.push_back(i);
    }
    v[i]=cnt;
  }
  int ans=0;
  vb.push_back(0);
  set<int>sb;
  for(auto it:b){
    sb.insert(v[it]);
  }
  for(auto it:sb){
    vb.push_back(it);
  }
  vb.push_back(cnt);
  for(int i=1;i<vb.size();i++){
    int dif=vb[i]-vb[i-1];
    if(dif>0)
    va.push_back(dif);
  }
  int prod=1LL;
    for(int i=0;i<va.size();i++){
     prod=(prod*(va[i]+1LL))%N;
    }
  cout<<(prod-1)%N<<endl;
}
int32_t main()  {
    int t=1;
    //cin>>t;
    while(t--)  {
        solve();
    }
}
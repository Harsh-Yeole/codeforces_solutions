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
  int n,m,k;
  cin>>n>>m>>k;
  vector<int>a,b;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    a.push_back(x);
  }
  for(int i=0;i<m;i++){
    int x;
    cin>>x;
    b.push_back(x);
  }
  vector<int>cb,ca;
  int l=0,r=0;
  while(r<n){
    if(a[r]==a[l])
    r++;
    else{
      if(a[l]==1)
      ca.push_back(r-l);
      l=r;
    }
  }
  if(a[l]==1)
  ca.push_back(r-l);
  l=0,r=0;
  while(r<m){
    if(b[r]==b[l])
    r++;
    else{
      if(b[l]==1)
      cb.push_back(r-l);
      l=r;
    }
  }
  if(b[l]==1)
  cb.push_back(r-l);
  vector<int>fact;
  for(int i=1;i*i<=k;i++){
    if(k%i==0){
      fact.push_back(i);
      if((k/i)!=i)
      fact.push_back(k/i);
    }
  }
  sort(fact.begin(),fact.end());
  map<int,int>ma,mb;
  for(auto it:ca){
    for(auto itr:fact){
      int cal=it-itr+1;
      if(cal>0)
      ma[itr]+=cal;
    }
  }
  for(auto it:cb){
    for(auto itr:fact){
      int cal=it-itr+1;
      if(cal>0)
      mb[itr]+=cal;
    }
  }
  int ans=0;
  for(auto it:fact){
    int cal=ma[it]*mb[k/it];
    ans+=cal;
  }
  cout<<ans<<endl;
}
int32_t main()  {
    int t=1;
    //cin>>t;
    while(t--)  {
        solve();
    }
}
#include<bits/stdc++.h>
//#include <ext/pb_ds/assoc_container.hpp>
//#include <ext/pb_ds/tree_policy.hpp>
//using namespace __gnu_pbds;
//#define OrderedSet tree<int,null_type, less<int>,rb_tree_tag,tree_order_statistics_node_update>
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
     if(upu==upv)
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
class SegTree{
    vector<int>seg;
    public:
    SegTree(int n){
        seg.resize(4*n+1,0);
    }
    int getRootVal(int ind){
        return seg[ind];
    }
    void build(int ind,int low,int high,vector<int>&v,int oprtn){
        if(low==high){
            seg[ind]=v[low];
            return;
        }
        int mid=(low+high)/2;
        build(2*ind+1,low,mid,v,(oprtn+1)%2);
        build(2*ind+2,mid+1,high,v,(oprtn+1)%2);
        if(oprtn==1)
        seg[ind]=(seg[2*ind+1]|seg[2*ind+2]);
        else
        seg[ind]=(seg[2*ind+1]^seg[2*ind+2]);
    }
    int querry(int ind,int low,int high,int l,int r){
        if(high<l || low>r){
            return INT_MAX;
        }   
        if(high<=r && low>=l){
            return seg[ind];
        }
        int mid=(low+high)/2;
        int left=querry(2*ind+1,low,mid,l,r);
        int right=querry(2*ind+2,mid+1,high,l,r);
        return min(left,right);
    }
    void update(int ind,int low,int high,int i,int val,int oprtn){
        if(low==high){
            seg[ind]=val;
            return;
        }
        int mid=(low+high)/2;
        if(i<=mid)
        update(2*ind+1,low,mid,i,val,(oprtn+1)%2);
        else
        update(2*ind+2,mid+1,high,i,val,(oprtn+1)%2);
        if((oprtn)==1)
        seg[ind]=(seg[2*ind+1]|seg[2*ind+2]);
        else
        seg[ind]=(seg[2*ind+1]^seg[2*ind+2]);
    }
};
int N=1e9+7;
int f(int i,vector<int>&v,int n,vector<int>&dp){
    if(i==n)
    return 0;
    if(dp[i]!=-1)
    return dp[i];
    int take=(n);
    if((v[i]+i+1)<=n){
        take=min(take,f(i+v[i]+1,v,n,dp));
    }
    int not_select=1+f(i+1,v,n,dp);
    return dp[i]=min(take,not_select);
}
int dfs2(int node,int parent,vector<vector<int>>&adj,map<int,int>&m,int& ans){
    int cnt=0;
    for(auto it:adj[node]){
        if(it!=parent){
            cnt+=dfs2(it,node,adj,m,ans);
        }
    }
    if(m[node]>0){
        return cnt+1;
    }
    else{
        ans+=cnt;
        return cnt;
    }
}
int dfs(int node,int parent,vector<vector<int>>&adj,vector<int>&sze,int height){
    int cnt=0;
    for(auto it:adj[node]){
        if(it!=parent){
            cnt+=dfs(it,node,adj,sze,height+1);
        }
    }
    sze[node]=(cnt-height);
    return cnt+1;
}
void solve()    {
  int n,k;
  cin>>n>>k;
  vector<vector<int>>adj(n+1);
  for(int i=0;i<n-1;i++){
    int u,v;
    cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  vector<int>sze(n+1,0);
  dfs(1,-1,adj,sze,0);
  vector<pair<int,int>>vp;
  for(int i=1;i<=n;i++){
    vp.push_back({sze[i],i});
  }
  sort(vp.begin(),vp.end());
  map<int,int>industries;
  for(int i=0;i<k;i++){
    industries[(vp[i].second)]++;
  }
  int ans=0;
  dfs2(1,-1,adj,industries,ans);
  cout<<ans<<endl;
}
int32_t main()  {
   int t=1;
   //cin>>t;
    while(t--)  {
        solve();
    }
}
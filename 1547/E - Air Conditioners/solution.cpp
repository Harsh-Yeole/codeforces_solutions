#include<bits/stdc++.h>
/*#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define OrderedSet tree<int,null_type, less<int>,rb_tree_tag,tree_order_statistics_node_update>*/
using namespace std;
#define int long long
int power(int base, int exp) {
    int res = 1;
    base %= 998244353;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % 998244353;
        base = (base * base) % 998244353;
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
void dfs(int node,int parent,vector<vector<int>>&adj,vector<int>&visited,vector<int>&v,int len){
    visited[node]=1;
    bool flag=false;
    for(auto it:adj[node]){
        if(it!=parent && !visited[it]){
           flag=true;
           dfs(it,node,adj,visited,v,len+1);
        }
    }
    if(!flag)
    v.push_back(len);
    return;
}
void solve()    {
    int n,k;
    cin>>n>>k;
    vector<int>a,t;
    map<int,int>m;
    for(int i=0;i<k;i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
    for(int i=0;i<k;i++){
        int x;
        cin>>x;
        t.push_back(x);
        m[a[i]]=x;
    }
    sort(a.begin(),a.end());
    vector<int>post(k),pre(k);
    int mn=INT_MAX;
    for(int i=k-1;i>=0;i--){
        int cal=m[a[i]]+a[i];
        mn=min(mn,cal);
        post[i]=mn;
    }
    mn=INT_MAX;
    for(int i=0;i<k;i++){
        int cal=m[a[i]]-a[i];
        mn=min(mn,cal);
        pre[i]=mn;
    }
    for(int i=1;i<=n;i++){
        int indx=lower_bound(a.begin(),a.end(),i)-a.begin();
        if(indx<k && indx>0){
            int cal=min(pre[indx-1]+i,post[indx]-i);
            cout<<cal<<" ";
        }
        else if(indx==0){
            int cal=post[indx]-i;
            cout<<cal<<" ";
        }
        else{
            int cal=pre[indx-1]+i;
            cout<<cal<<" ";
        }
    }
    cout<<endl;
}   
int32_t main()  {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
   int t;
   cin>>t;
    while(t--)  {
        solve();
    }
}
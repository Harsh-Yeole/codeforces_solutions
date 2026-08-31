#include<bits/stdc++.h>
/*#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define OrderedSet tree<int,null_type, less<int>,rb_tree_tag,tree_order_statistics_node_update>*/
using namespace std;
#define int long long
int N=1e9+7;
int power(int base, int exp) {
    int res = 1;
    base %= N;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % N;
        base = (base * base) % N;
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
bool dfs(int node,int parent,vector<int>&visited,vector<vector<int>>&adj){
    visited[node]=1;
    bool flag=false;
    for(auto it:adj[node]){
        if(it!=parent){
            if(visited[it])
            return true;
            else{
                flag=flag||dfs(it,node,visited,adj);
            }
        }
    }
    return flag;
}
void solve()    {
    int n,m;
    cin>>n>>m;
    vector<vector<char>>v;
    for(int i=0;i<n;i++){
        vector<char>s;
        for(int j=0;j<m;j++){
            char c;
            cin>>c;
            s.push_back(c);
        }
        v.push_back(s);
    }
    vector<vector<int>>adj(n*m+1);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int indx=i*m+j;
            if(i>0){
                if(v[i-1][j]==v[i][j]){
                    adj[indx].push_back((i-1)*m+j);
                }
            }
            if(i<n-1){
                if(v[i+1][j]==v[i][j]){
                    adj[indx].push_back((i+1)*m+j);
                }
            }
            if(j>0){
                if(v[i][j-1]==v[i][j]){
                    adj[indx].push_back((i*m)+j-1);
                }
            }
            if(j<m-1){
                if(v[i][j+1]==v[i][j]){
                    adj[indx].push_back((i*m)+j+1);
                }
            }
        }
    }
    vector<int>visited((n*m)+1,0);
    for(int i=0;i<n*m;i++){
        if(visited[i]==0){
            if(dfs(i,-1,visited,adj)){
                cout<<"Yes"<<endl;
                return;
            }
        }
    }
    cout<<"No"<<endl;
    return;
}   
int32_t main()  {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
   int t=1;
   //cin>>t;
    while(t--)  {
        solve();
    }
}
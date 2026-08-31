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
        seg.resize(4*n+1);
    }
    void build(int ind,int low,int high,vector<int>&v){
        if(low==high){
            seg[ind]=v[low];
            return;
        }
        int mid=(low+high)/2;
        build(2*ind+1,low,mid,v);
        build(2*ind+2,mid+1,high,v);
        seg[ind]=min(seg[2*ind+1],seg[2*ind+2]);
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
    void update(int ind,int low,int high,int i,int val){
        if(low==high){
            seg[ind]=val;
        }
        int mid=(low+high)/2;
        if(i<=mid)
        update(2*ind+1,low,mid,i,val);
        else
        update(2*ind+2,mid+1,high,i,val);
        seg[ind]=min(seg[2*ind+1],seg[2*ind+2]);
    }
};
int N=1e9+7;
bool check(int n){
    int ans=0,store=n;
    while(n>0){
        ans=10*ans+(n%10);
        n=n/10;
    }
    return ans==store;
}
int f(int n,int i,vector<int>&pall,vector<vector<int>>&dp){
    if(i==0)
    return 1;
    if(dp[n][i]!=-1)
    return dp[n][i];
    int step=f(n,i-1,pall,dp)%N;
    if(pall[i]<=n)
    step=(step+(f(n-pall[i],i,pall,dp)))%N;
    return dp[n][i]=step%N;
}
void solve(vector<int>&ans)    {
   int n;
   cin>>n;
   int ret=ans[n];
   cout<<ret<<endl;
}
int32_t main()  {
    int n=40000;
    vector<int>pall;
    for(int i=1;i<=n;i++){
        if(check(i))
        pall.push_back(i);
    }
    vector<vector<int>>dp(n+1,vector<int>(pall.size()+1,-1));
    vector<int>ans(n+1,0);
    for(int i=1;i<=n;i++){
        ans[i]=f(i,pall.size()-1,pall,dp);
    }
    int t;
    cin>>t;
    while(t--)  {
        solve(ans);
    }
}
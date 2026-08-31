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
int f(int player,int i,vector<int>&v,vector<vector<int>>&dp){
    if(i>=v.size())
    return 0;
    if(dp[i][player]!=-1)
    return dp[i][player];
    if(i==v.size()-1){
        if(player==0 && v[i]==1)
        return dp[i][player]=1;
        else
        return dp[i][player]=0;
    }
    if(player==0){
            int one=INT_MAX,two=INT_MAX;
            if(v[i]==0){
                one=f(1,i+1,v,dp);
                if(v[i+1]==0)
                two=f(1,i+2,v,dp);
                else
                two=1+f(1,i+2,v,dp);
            }
            if(v[i]==1){
                one=1+f(1,i+1,v,dp);
                if(v[i+1]==0)
                two=1+f(1,i+2,v,dp);
                else
                two=2+f(1,i+2,v,dp);
            }
            return dp[i][player]=min(one,two); 
    }
    else{
        int one=INT_MAX,two=INT_MAX;
        one=f(0,i+1,v,dp);
        two=f(0,i+2,v,dp);
        return dp[i][player]=min(one,two);
    }
}
void solve()    {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    vector<vector<int>>dp(n+1,vector<int>(2,-1));
    int ans=f(0,0,v,dp);
    cout<<ans<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
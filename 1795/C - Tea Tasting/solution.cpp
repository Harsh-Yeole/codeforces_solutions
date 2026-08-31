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
int bs(int low,int high,vector<int>&v,int target,int dif){
    while(low<=high){
        int mid=(low+high)/2;
        if(v[mid]-dif>target){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return high;
}
void solve()    {
   int n;
   cin>>n;
   vector<int>a,b,ans(n,0);
   map<int,int>m;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    a.push_back(x);
   }
   int sum=0;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    sum+=x;
    b.push_back(sum);
   }
   for(int i=0;i<n;i++){
    int target=a[i];
    int ind=i;
    if(i==0)
    ind=bs(i,n-1,b,target,0);
    else
    ind=bs(i,n-1,b,target,b[i-1]);
    if(ind>=i){
       ans[i]+=1;
       if(ind<n-1){
        ans[ind+1]+=-1;
        if(i==0)
        m[ind+1]+=target-b[ind];
        else
        m[ind+1]+=target+b[i-1]-b[ind];
       }
    }
    else{
        m[ind+1]+=target;
    }
   }
   sum=0;
   for(int i=0;i<n;i++){
    sum+=ans[i];
    ans[i]=sum;
   }
   for(int i=0;i<n;i++){
    if(i==0)
    ans[i]=b[i]*ans[i]+m[i];
    else
    ans[i]=((b[i]-b[i-1])*ans[i])+m[i];
    cout<<ans[i]<<" ";
   }
   cout<<endl;
}
int32_t main()  {
   int t;
   cin>>t;
    while(t--)  {
        solve();
    }
}
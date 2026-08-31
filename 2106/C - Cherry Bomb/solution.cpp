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
void solve()    {
   int n,k;
   cin>>n>>k;
   vector<int>a,b;
   for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
   }
   for(int i=0;i<n;i++){
        int x;
        cin>>x;
        b.push_back(x);
   }
   int target=-1;
   for(int i=0;i<n;i++){
    if(b[i]!=-1){
        target=a[i]+b[i];
        break;
    }
   }   
   if(target!=-1){
    bool flag=true;
    for(int i=0;i<n;i++){
        if(b[i]!=-1){
            int sum=a[i]+b[i];
            if(sum!=target){
                cout<<0<<endl;
                return;
            }
        }
        else{
            int val=target-a[i];
            if(val<0 || val>k){
                cout<<0<<endl;
                return;
            }
        }
    }
    cout<<1<<endl;
    return;
   }     
   else{
    int mn=INT_MAX,mx=INT_MIN;
    for(int i=0;i<n;i++){
        mn=min(mn,a[i]);
        mx=max(mx,a[i]);
    }
    int r=k+mn;
    int l=mx;
    cout<<max(0LL,r-l+1)<<endl;
   }
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
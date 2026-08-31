#include<bits/stdc++.h>
/*#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define OrderedSet tree<int,null_type, less<int>,rb_tree_tag,tree_order_statistics_node_update>*/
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
int f(int n,string &a,string &b,vector<int>&comp){
    int l=0,r=0,ans=0;
    while(l<=r && r<n){
        if(a[r]==b[r])
        r++;
        else{
            if(comp[a[r]-'a']==1){
                r++;
            }
            else{
                int len=r-l;
                ans+=(((len)*(len+1))/2);
                r++;
                l=r;
            }
        }
    }
    int len=r-l;
    ans+=(((len)*(len+1))/2);
    r++;
    l=r;
    return ans;
}
void solve()    {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    cin>>n>>k;
    string a,b;
    cin>>a>>b;
    map<char,int>m;
    vector<char>store;
    for(int i=0;i<n;i++){
        if(a[i]!=b[i] && m[a[i]]==0){
            store.push_back(a[i]);
            m[a[i]]=1;
        }
    }
    int total=(1<<store.size())-1;
    int ans=0;
    for(int i=0;i<=total;i++){
        int sze=__builtin_popcount(i);
        if(sze<=k){
            vector<int>comp(27,0);
            int c=i;
            int indx=0;
            while(c>0){
                if((c&1)==1){
                    comp[store[indx]-'a']=1;
                }
                c=(c>>1);
                indx++;
            }
            /*string sa=a,sb=b;
            for(int i=0;i<n;i++){
                if(sa[i]!=sb[i]){
                    if(comp[sa[i]-'a']==1)
                    sa[i]=sb[i];
                }
            }*/
            ans=max(ans,f(n,a,b,comp));
        }
    }
    cout<<ans<<endl;
    return;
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
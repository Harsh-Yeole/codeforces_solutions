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
void comb_den(int n,vector<int>&v){
    for(int i=2;i*i<=n;i++){
        while(n%i==0){
            v[i]--;
            n=n/i;
        }
    }
    if(n>1)
    v[n]--;
}
void comb_num(int n,vector<int>&v){
    for(int i=2;i*i<=n;i++){
        while(n%i==0){
            v[i]++;
            n=n/i;
        }
    }
    if(n>1)
    v[n]++;
}
int combination(int n,int r){
    vector<int>v(n+1,0);
    for(int i=n;i>n-r;i--){
        comb_num(i,v);
    }
    for(int i=1;i<=r;i++){
        comb_den(i,v);
    }
    int ans=1;
    for(int i=1;i<=n;i++){
        int cal=(power(i,v[i]));
        ans=(ans*cal)%998244353;
    }
    return ans;
}
void solve()    {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int one=0,two=0,three=0;
    for(int i=0;i<n;i+=3){  
        int mx=0,mn=INT_MAX;
        mn=min(v[i],min(v[i+1],v[i+2]));
        int cnt=0;
        if(v[i]==mn)
        cnt++;
        if(v[i+1]==mn)
        cnt++;
        if(v[i+2]==mn)
        cnt++;
        if(cnt==1)
        one++;
        else if(cnt==2)
        two++;
        else
        three++;
    }
    //cout<<two<<" "<<three<<endl;
    two=power(2,two);
    three=power(3,three);
    //cout<<two<<" "<<three<<endl;
    n=n/3;
    int cal=(combination(n,(n/2)))%998244353;
    //cout<<n<<" "<<n/2<<" "<<cal<<endl;
    int ans=(1LL*two*three)%998244353;
    ans=(ans*cal)%998244353;
    cout<<ans<<endl;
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
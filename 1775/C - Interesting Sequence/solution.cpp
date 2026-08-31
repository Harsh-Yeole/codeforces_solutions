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
void solve()    {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int num,x;
    cin>>num>>x;
    int ret=num;
    bool flag=false;
    int s=x;
    if(x==0){
        if(ret==0){
        cout<<0<<endl;
        return;
        }
        flag=true;
    }
    vector<int>vn,vx;
    while(num>0){
        vn.push_back(num%2LL);
        num=num/2LL;
    }
    while(x>0){
        vx.push_back(x%2LL);
        x=x/2LL;
    }
    reverse(vn.begin(),vn.end());
    reverse(vx.begin(),vx.end());
    if(s==0){
        int cal=vn.size();
        int z=1LL<<cal;
        cout<<z<<endl;
        return;
    }
    if(vn.size()!=vx.size()){
        cout<<-1<<endl;
        return;
    }
    int y=0,cnt=0,store=0;
    for(int i=vn.size()-1;i>=0;i--){
        if(vn[i]==0 && vx[i]==1){
            cout<<-1<<endl;
            return;
        }
        if(vn[i]==1 && vx[i]==1)
        cnt++;
        if(vn[i]==1 && vx[i]==0){
            if(cnt>0){
                cout<<-1<<endl;
                return;
            }
            y++;
            store=i;
        }
    }
    if(flag){
        for(int i=0;i<vn.size();i++){
            vn[i]=1LL;
        }
    }
    else{
        if(store-1>=0){
            if(vn[store-1]!=1){
            vn[store-1]=1LL;
            }
            else{
                cout<<-1<<endl;
                return;
            }
        }
        for(int i=store;i<vn.size();i++){
            vn[i]=0LL;
        }
    }
    int ans=0LL,cal=1LL;
    for(int i=vn.size()-1;i>=0;i--){
        ans+=cal*vn[i];
        cal=cal*2*1LL;
    }
    cout<<max(ret,ans)<<endl;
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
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
int dfs(int node,int parent,int dir,int val,vector<vector<int>>&adj,vector<vector<int>>&values,vector<vector<int>>&dp){
    if(dp[node][dir]!=-1)
    return dp[node][dir];
    int ret=0;
    for(auto it:adj[node]){
        if(it!=parent){
            int low=abs(values[it][0]-val)+dfs(it,node,0,values[it][0],adj,values,dp);
            int high=abs(values[it][1]-val)+dfs(it,node,1,values[it][1],adj,values,dp);
            ret+=max(low,high);
        }
    }
    return dp[node][dir]=ret;
}
bool comp(string &a,string &b){
    int l=0,r=0;
    bool flag=true;
    while(l<a.size() && r<b.size()){
        if(a[l]==b[r]){
            l++;
            r++;
        }
        else{
            if(a[l]>b[r])
            flag=false;
            else
            flag=true;  
            break;
        }
    }
    return flag;
}
void solve()    {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int p1=s[0]-'a';
    int store=-1;
    for(int i=1;i<n;i++){
        if(s[i]-'a'>p1){
            store=i;
            break;
        }
    }
    string temp="";
    if(store!=-1){
        for(int i=0;i<store;i++){
            temp+=s[i];
        }
    }
    else
    temp=s;
    vector<int>same;
    for(int i=1;i<temp.size();i++){
        if(temp[i]==temp[0])
        same.push_back(i);
    }
    string ans="";
    int len=temp.size();
    int req=((len+k-1)/len);
    //cout<<req<<endl;
    while(req--){
        ans=ans+temp;
    }
    while(ans.size()>k){
    ans.pop_back();
    }
    for(auto it:same){
        s="";                                                                     //ycufqyyqvp//
        for(int i=0;i<it;i++){
            s+=temp[i];
        }
        string anst="";
        len=s.size();
        req=((len+k-1)/len);
        while(req--){
            anst=anst+s;
        }
        while(anst.size()>k){
        anst.pop_back();
        }
        if(!comp(ans,anst)){
            ans=anst;
        }
    }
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
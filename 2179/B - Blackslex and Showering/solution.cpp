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
bool check(int i,vector<int>&v){
    if(v[i]>v[i+1] && v[i]>v[i-1])
    return true;
    if(v[i]<v[i-1] && v[i]<v[i+1])
    return true;
    return false;
}
void solve()    {
    int n;
    cin>>n;
    vector<int>v,elevator;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int mx=0,total=0,ans=0;
    for(int i=0;i<n-1;i++){
        int d=abs(v[i]-v[i+1]);
        total+=d;
    }
    for(int i=1;i<n-1;i++){
        int sub=abs(v[i+1]-v[i])+abs(v[i-1]-v[i]);
        int cal=abs(v[i+1]-v[i-1]);
        sub-=cal;
        mx=max(mx,sub);
    }
    ans=min(total,total-mx);
    int cal=total-abs(v[1]-v[0]);
    ans=min(ans,cal);
    cal=total-abs(v[n-2]-v[n-1]);
    ans=min(ans,cal);
    cout<<ans<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
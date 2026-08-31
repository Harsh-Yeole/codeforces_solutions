#include<bits/stdc++.h>
using namespace std;
#define int long long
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
     if(upu=upv)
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
void solve()    {
   int n;
   cin>>n;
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
   map<pair<int,int>,int>m;
   int ans=0,cnt=0;
   for(int i=0;i<n;i++){
        if(a[i]==0) {
            if(b[i]==0)
            cnt++;
        }
        else  {
            int num=b[i];
            int den=a[i];
            int c=__gcd(num,den);
            num=((-num)/c);
            den=(den/c);
            if(den<0){
                den=-1*den;
                num=-1*num;
            }
            m[{num,den}]++;
        }
   }
   for(auto it:m){
    ans=max(ans,it.second);
   }
   cout<<ans+cnt<<endl;
}
int32_t main()  {
    int t=1;
    //cin>>t;
    while(t--)  {
        solve();
    }
}
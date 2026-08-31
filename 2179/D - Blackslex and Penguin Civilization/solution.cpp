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
    vector<int>v;
    int store=power(2,n);
    map<int,int>m;
    int i=0;
    while(i<=n){
        int start=power(2,i)-1;
        int inc=power(2,i+1);
        vector<int>temp;
        while(start<store){
            if(m[start]!=1)
            temp.push_back(start);
            m[start]=1;
            start+=inc;
        }
        for(int j=temp.size()-1;j>=0;j--){
            v.push_back(temp[j]);
        }
        i++;
    }
    for(int j=v.size()-1;j>=0;j--){
        cout<<v[j]<<" ";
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
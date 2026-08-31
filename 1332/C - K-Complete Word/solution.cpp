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
string f(string s1,int k,int n){
    int i=0,ans=INT_MAX,cnt=0;
    while(i<=(k-1)/2){
        map<char,int>m;
        for(int j=i;j<n;j+=k){
            m[s1[j]]++;
            int ind=j%k;
            ind=(k-1-ind);
            ind=(j/k)*k+ind;
            m[s1[ind]]++;
        }
        char c;
        int mx=0;
        for(auto it:m){
            if(it.second>mx){
                mx=it.second;
                c=it.first;
            }
        }
        for(int j=i;j<n;j+=k){
            if(s1[j]!=c){
                cnt++;
                s1[j]=c;
            }
            int ind=j%k;
            ind=(k-1-ind);
            ind=(j/k)*k+ind;
            if(s1[ind]!=c){
                cnt++;
                s1[ind]=c;
            }
        }
        i++;
    }
    //cout<<s1<<endl;
    return s1;
}
void solve()    {
 int n,k;
 cin>>n>>k;
 string s;
 cin>>s;
 int ans=INT_MAX;
 string s1=f(s,k,n);
 int cnt=0;
 for(int i=0;i<n;i++){
    if(s[i]!=s1[i])
    cnt++;
 }
 ans=min(ans,cnt);
 cout<<ans<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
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
int f(int n){
    int cnt=0;
    while(n>0){
        n=n/2;
        cnt++;
    }
    return cnt;
}
void solve()    {
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    for(int i=0;i<k;i++){
        char c=s[i];
        int r=i;
        if(s[r]=='?'){
            while(r<n && s[r]=='?'){
                r+=k;
            }
            if(r<n){
            c=s[r];
            }
            else
            continue;;
        }
        r=i;
        while(r<n){
            if(s[r]==c)
            r+=k;
            else if(s[r]=='?'){
                s[r]=c;
                r+=k;
            }
            else{
                cout<<"NO"<<endl;
                return;
            }
        }
    }
    int one=0,zero=0,q=0;
    for(int i=0;i<k;i++){
        if(s[i]=='0')
        zero++;
        else if(s[i]=='1')
        one++;
        else
        q++;
    }
    int d=abs(one-zero);
    if(q<d){
        cout<<"NO"<<endl;
        return;
    }
    else{
        d=q-d;
        if(d%2){
            cout<<"NO"<<endl;
        }
        else
        cout<<"YES"<<endl;
    }
    return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
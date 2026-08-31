#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
bool c(pair<int,int>a,pair<int,int>b)    {
    if(a.first<b.first)
    return false;
    else if(a.first>b.first)
    return true;
    else    {
        if(a.second<=b.second)
        return false;
        else
        return true;
    }
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
   int n,m;
   cin>>n>>m;
   vector<pair<int,int>>v;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    int s=x;
    int cnt=0,val=0;
    while(s>0)  {
        s=s/10;
        cnt++;
    }
    s=x;
    while((s>0)&&((s%10)==0))    {
        val++;
        s=s/10;
    }
    v.push_back({val,cnt});
   }
   sort(v.begin(),v.end(),c);
   bool flag=true;
   int ans=0;
   for(auto it:v)   {
    int f=it.first;
    int sec=it.second;
    if(flag)    {
        flag=false;
        ans+=sec-f;
    }
    else    {
        flag=true;
        ans+=sec;
    }
   }
   if(ans>m)
   cout<<"Sasha"<<endl;
   else
   cout<<"Anna"<<endl;
}
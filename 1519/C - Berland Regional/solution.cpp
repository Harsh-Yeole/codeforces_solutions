#include<bits/stdc++.h>
using namespace std;
#define int long long
bool f(pair<int,int>a,pair<int,int>b)   {
    if(a.first<b.first)
    return false;
    else
    return true;
}
void solve()    {
   int n;
   cin>>n;
   vector<int>v,s;
   map<int,vector<int>>m;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
   }
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    s.push_back(x);
   }
   for(int i=0;i<n;i++) {
    m[v[i]].push_back(s[i]);
   }
   vector<int>ans(n,0);
   for(auto it:m) {
    vector<int>store=it.second;
    sort(store.begin(),store.end(),greater<int>());
    int sum=0;
    for(int i=0;i<store.size();i++) {
      sum+=store[i];
      store[i]=sum;
    }
    for(int i=store.size();i>0;i--) {
      int cal=ans[i-1];
      int ind=(i*(store.size()/i));
      cal+=store[ind-1];
      ans[i-1]=cal;
    }
   }
   for(int i=0;i<n;i++) {
    cout<<ans[i]<<" ";
   }
   cout<<endl;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}
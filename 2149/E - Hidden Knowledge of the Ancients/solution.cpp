#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
 int n,k,l,r;
 cin>>n>>k>>l>>r;
 vector<int>v;
 for(int i=0;i<n;i++){
  int x;
  cin>>x;
  v.push_back(x);
 }
 set<pair<int,int>>s;
 int ans=0;
 map<int,int>m;
 for(int i=0;i<n;i++){
    if(m.find(v[i])==m.end())
    s.insert({i,v[i]});
    else{
      s.erase({m[v[i]],v[i]});
      s.insert({i,v[i]});
    }
    m[v[i]]=i;
    int lo=l,hi=r;
    if(s.size()>k+1)
    s.erase(s.begin());
    if(s.size()<k){
      continue;
    }
    if(s.size()==k){
      lo=i-s.begin()->first+1;
      hi=i+1;
    }
    else{
      lo=i-(next(s.begin()))->first+1;
      hi=i-s.begin()->first;
    }
      int sl=max(l,lo);
      int sr=min(r,hi);
      if(sl<=sr)
      ans+=sr-sl+1;
  }
  cout<<ans<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
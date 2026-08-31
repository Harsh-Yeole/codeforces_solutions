#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n,m,k;
  cin>>n>>m>>k;
  vector<int>b;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    b.push_back(x);
  }
  vector<pair<int,int>>dif;
  for(int i=0;i<n-1;i++){
    int d=b[i+1]-b[i];
    dif.push_back({d,i});
  }
  sort(dif.begin(),dif.end(),greater<pair<int,int>>());
  int cuts=k-1;
  multiset<int>s;
  for(int i=0;i<cuts;i++){
    int pos=dif[i].second;
    s.insert(pos);
    s.insert(pos+1);
  }
  vector<int>v;
  v.push_back(b[0]);
  for(auto it:s){
    v.push_back(b[it]);
  }
  v.push_back(b[n-1]);
  int ans=0;
  for(int i=0;i<v.size()-1;i+=2){
    ans+=v[i+1]-v[i]+1;
  }
  cout<<ans<<endl;
}
int32_t main() {
    int t=1;
    //cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
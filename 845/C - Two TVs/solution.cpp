#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
 int n;
 cin>>n;
 vector<pair<int,int>>vp;
 for(int i=0;i<n;i++){
  int l,r;
  cin>>l>>r;
  vp.push_back({l,r});
 }
 sort(vp.begin(),vp.end());
 if(n==1){
  cout<<"YES"<<endl;
  return;
 }
 int os=vp[0].first;
 int oe=vp[0].second;
 int ts=vp[1].first;
 int te=vp[1].second;
 int l=2,r=2;
 while(l<n){
  int ns=vp[l].first;
  int ne=vp[l].second;
  if(ns>te){
    ts=ns;
    te=ne;
  }
  else{
    if(ns>oe){
      os=ns;
      oe=ne;
    }
    else{
      cout<<"NO"<<endl;
      return;
    }
  }
  l++;
 }
 cout<<"YES"<<endl;
 return;
}
int32_t main() {
    int t=1;
    //cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
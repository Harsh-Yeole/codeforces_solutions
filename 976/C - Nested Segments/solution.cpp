#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
bool f(pair<int,int>&a,pair<int,int>&b){
  if(a.first!=b.first)
  return a.first<b.first;
  else{
    return a.second>b.second;
  }
}
void solve() {
 int n;
 cin>>n;
 vector<pair<int,int>>vp;
 map<pair<int,int>,int>m;
 int ans1=-1,ans2=-1;
 bool flag=false;
 for(int i=0;i<n;i++){
  int l,r;
  cin>>l>>r;
  vp.push_back({l,r});
  if (m.count({l, r}) == 0)
    m[{l, r}] = i+1;
  else {
    ans1 = m[{l, r}];
    ans2 = i+1;
    flag = true;
  }
 }
 if(flag){
  cout<<ans1<<" "<<ans2<<" "<<endl;
  return;
 }
 sort(vp.begin(),vp.end(),f);
 int large=INT_MIN,store=0;
 for(int i=0;i<n;i++){
  int target=vp[i].second;
  if(target>large){
    large=target;
    store=i;
  }
  else{
    if(vp[i].first>=vp[store].first){
      cout<<m[vp[i]]<<" "<<m[vp[store]]<<endl;
      return;
    }
  }
 }
 cout<<-1<<" "<<-1<<endl;
} 
int32_t main() {
    int t=1;
    //cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
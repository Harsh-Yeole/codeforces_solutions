#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
 int n;
 cin>>n;
 vector<pair<int,int>>vp;
 for(int i=1;i<=n;i++){
  cout<<"? "<<i<<" "<<n<<" ";
  for(int j=1;j<=n;j++){
    cout<<j<<" ";
  }
  cout<<endl;
  cout.flush();
  int store;
  cin>>store;
  vp.push_back({store,i});
 }
 sort(vp.begin(), vp.end(), [](auto &a, auto &b){
    return a.first > b.first;
});
 vector<int>ans;
 int ind=vp[0].second;
 ans.push_back(ind);
 for(int i=2;i<=n;i++){
  cout<<"? "<<ind<<" "<<2<<" "<<ind<<" "<<vp[i-1].second<<endl;
  cout.flush();
  int store;
  cin>>store;
  if(store==2){
    ans.push_back(vp[i-1].second);
    ind=vp[i-1].second;
  }
 }
 cout<<"! "<<ans.size()<<" ";
 for(auto it:ans){
  cout<<it<<" ";
 }
 cout<<endl;
 cout.flush();
} 
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
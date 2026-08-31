#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n;
  cin>>n;
  string s;
  cin>>s;
  int ans=0;
  vector<int>indices;
  for(int i=0;i<n;i++){
    if(s[i]=='1'){
      ans++;
      indices.push_back(i+1);
    }
  }
  cout<<ans<<endl;
  for(auto it:indices){
    cout<<it<<" "; 
  }
  cout<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
  int n;
  cin>>n;
  string s,gf;
  cin>>s>>gf;
  map<char,int>ms,mgf;
  for(auto it:s){
    ms[it]++;
  }
  for(auto it:gf){
    mgf[it]++;
  }
  for(auto it:mgf){
    char c=it.first;
    if(ms[c]!=it.second){
      cout<<"NO"<<endl;
      return;
    }
  }
  cout<<"YES"<<endl;
  return;
} 
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
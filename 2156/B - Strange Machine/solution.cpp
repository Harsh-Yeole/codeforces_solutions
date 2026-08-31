#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
 int n,q;
 cin>>n>>q;
 string s;
 cin>>s;
 vector<int>v;
 for(int i=0;i<q;i++){
  int x;
  cin>>x;
  v.push_back(x);
 }
 int a=0,b=0;
 for(auto it:s){
  if(it=='A')
  a++;
  else
  b++;
 }
 if(b==0){
    for(auto it:v){
      cout<<it<<endl;
    }
    return;
 }
 else{
  for(auto it:v){
     int i=0;
    while(it>0){
      if(s[i%n]=='A')
      it--;
      else
      it=it/2;
      i++;
    }
    cout<<i<<endl;
  }
  return;
 }
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
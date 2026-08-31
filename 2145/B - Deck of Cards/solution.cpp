#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n,k;
  cin>>n>>k;
  string s;
  cin>>s;
  vector<char>v(n,'+');
  int zero=0,one=0,two=0;
  for(auto it:s){
    if(it=='0')
    zero++;
    if(it=='1')
    one++;
    if(it=='2')
    two++;
  }
  if(k==n){
   for(int i=0;i<n;i++){
    cout<<'-';
   }
   cout<<endl;
   return;
  }
  int l=zero,r=n-one-1;
  for(int i=0;i<zero;i++){
    v[i]='-';
  }
  for(int i=0;i<one;i++){
    v[n-1-i]='-';
  }
  int store=two;
  while(l<n && store--){
    v[l]='?';
    l++;
  }
  while(r>=0 && two--){
    v[r]='?';
    r--;
  }
  for(auto it:v){
    cout<<it;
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
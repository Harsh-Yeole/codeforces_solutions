#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
 int n;
 cin>>n;
 vector<int>v;
 int gcd=1;
 for(int i=0;i<n;i++){
  int x;
  cin>>x;
  v.push_back(x);
 }
 gcd=v[0];
 for(int i=1;i<n;i++){
  gcd=__gcd(gcd,v[i]);
 }
 if((__gcd(gcd,2LL))==1){
  cout<<2<<endl;
  return;
 }
 int i=3;
 while(i<=1e18){
  if(__gcd(gcd,i)==1){
    cout<<i<<endl;
    return;
  }
  i+=2;
 }
 cout<<-1<<endl;
} 
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
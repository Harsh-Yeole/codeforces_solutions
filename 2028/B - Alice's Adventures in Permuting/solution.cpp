#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
 int n,b,c;
 cin>>n>>b>>c;
 if(b==0){
  if(c<n-2){
    cout<<-1<<endl;
    return;
  }
  else{
    if(c<n)
    cout<<n-1<<endl;
    else
    cout<<n<<endl;
    return;
  }
 }
 if(c>=n){
  cout<<n<<endl;
  return;
 }
 int rem=(n-c-1)/b;
 cout<<n-rem-1<<endl;
} 
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
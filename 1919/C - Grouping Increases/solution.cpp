#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
 int n;
 cin>>n;
 vector<int>v;
 for(int i=0;i<n;i++){
  int x;
  cin>>x;
  v.push_back(x);
 }
 int x=INT_MAX,y=x;
 int ans=0;
 for(int i=0;i<n;i++){
  if(v[i]<=x && v[i]<=y){
    if(y<x)
    y=v[i];
    else
    x=v[i];
  }
  else if(v[i]<=x && v[i]>=y)
  x=v[i];
  else if(v[i]<=y && v[i]>=x)
  y=v[i];
  else {
    if(y<x)
    y=v[i];
    else
    x=v[i];
    ans++;
  }
 }
 cout<<ans<<endl;
} 
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
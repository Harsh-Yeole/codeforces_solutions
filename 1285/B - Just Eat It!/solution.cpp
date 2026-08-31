#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n;
  cin>>n;
  vector<int>v;
  int yasseir=0;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
    yasseir+=x;
  }
  int req=0,sum=0;
  for(int i=1;i<n;i++){
    sum+=v[i];
    req=max(req,sum);
    if(sum<0)
    sum=0;
  }
  sum=0;
  for(int i=0;i<n-1;i++){
    sum+=v[i];
    req=max(req,sum);
    if(sum<0)
    sum=0;
  }
  if(req>=yasseir){
    cout<<"NO"<<endl;
  }
  else
  cout<<"YES"<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
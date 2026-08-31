#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
  int n,x;
  cin>>n>>x;
  vector<int>v,ret;
  for(int i=0;i<n;i++){
    int a;
    cin>>a;
    v.push_back(a);
  }
  if(n==1){
    if(v[0]>=x){
      cout<<v[0]<<endl<<v[0]<<endl;
    }
    else{
      cout<<0<<endl<<v[0]<<endl;
    }
    return;
  }
  sort(v.begin(),v.end());
  int r=n-1,l=0,ans=0,prev=0,q=0;
  int sum=0;
  while(l<r){
    sum+=v[r];
    q=sum/x;
    while(l<r && q<=prev){
      sum+=v[l];
      ret.push_back(v[l]);
      l++;
      q=sum/x;
    }
    ret.push_back(v[r]);
    if(q>prev){
      ans+=v[r];
      prev=q;
    }
    if(r-1==l){
      sum+=v[l];
      q=(sum/x);
      ret.push_back(v[l]);
      if(q>prev){
        ans+=v[l];
        prev=q;
      }
      break;
    }
    r--;
  }
  cout<<ans<<endl;
  for(auto it:ret){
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
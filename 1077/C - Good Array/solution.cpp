#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n;
  cin>>n;
  vector<int>v,ans;
  map<int,int>m;
  int sum=0;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    sum+=x;
    v.push_back(x);
    m[x]++;
  }
  for(int i=0;i<n;i++){
    int rem=sum-v[i];
    m[v[i]]--;
    if(rem%2==0){
      rem=rem/2;
      if(m[rem]>0)
      ans.push_back(i+1);
    }
    m[v[i]]++;
  }
  if(ans.size()==0)
  cout<<0<<endl;
  else{
    cout<<ans.size()<<endl;
    for(auto it:ans){
      cout<<it<<" ";
    }
  }
  cout<<endl;
}
int32_t main() {
    int t=1;
    //cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
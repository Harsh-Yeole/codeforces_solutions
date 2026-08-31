#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n;
  cin>>n;
  map<int,int>m;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    m[x]++;
  }
  int sum=0,sides=0;
  int largest=0;
  for(auto it:m){
    if(it.second%2){
      sum+=(it.second-1)*(it.first);
      sides+=it.second-1;
      if(it.second>1)
      largest=max(largest,it.first);
      m[it.first]=1;
    }
    else{
      sum+=(it.second)*(it.first);
      sides+=it.second;
      largest=max(largest,it.first);
      m[it.first]=0;
    }
  }
  vector<int>v;
  for(auto it:m){
    if(it.second==1)
    v.push_back(it.first);
  }
  sort(v.begin(),v.end());
  n=v.size();
  int ans=0;
  bool flag=false;
  ans=max(ans,sum);
  for(int i=0;i<n-1;i++){
      if(sides>0){
      sum+=v[i];
      int pos=lower_bound(v.begin()+i+1,v.end(),sum)-v.begin();
      if(pos>=n){
        sum+=v[n-1];
        if(sides>0){
        ans=max(ans,sum);
        flag=true;
        }
        sum-=v[n-1];
      }
      else{
        if(pos!=i+1){
          sum+=v[pos-1];
          if(sides>0){
            flag=true;
            ans=max(ans,sum);
          }
          sum-=v[pos-1];
        }
      }
      sum-=v[i];
    }
  }
  for(int i=0;i<n;i++){
    if(sides>1){
      if(sum>v[i]){
        ans=max(ans,sum+v[i]);
        flag=true;
      }
    }
  }
  if(flag)
  sides+=2;
  if(sides>2)
  cout<<ans<<endl;
  else
  cout<<0<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
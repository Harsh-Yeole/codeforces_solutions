#include <bits/stdc++.h>
using namespace std;
#define int long long
int cal(vector<int>&v,int mid){
  int ans=0,step=0,l=mid-1,r=mid+1,n=v.size();
    while(l>=0){
      ans+=v[l+1]-v[l]-1+step;
      step+=v[l+1]-v[l]-1;
      l--;
    }
    step=0;
    while(r<n){
      ans+=v[r]-v[r-1]-1+step;
      step+=v[r]-v[r-1]-1;
      r++;
    }
    return ans;
}
int f(vector<int>&v){
  int n=v.size();
  if(n%2==1){
    int mid=n/2;
    return cal(v,mid);
  }
  else{
    int mid=(n/2);
    int ans=cal(v,mid);
    mid--;
    int store=cal(v,mid);
    ans=max(ans,store);
    return ans;
  }
}
void solve() {
  int n;
  cin>>n;
  string s;
  cin>>s;
  vector<int>a,b;
  for(int i=0;i<n;i++){
    if(s[i]=='a')
    a.push_back(i);
    else
    b.push_back(i);
  }
  int ans=0;
  if(a.size()>0)
  ans=f(a);
  if(b.size()>0)
  ans=min(ans,f(b));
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
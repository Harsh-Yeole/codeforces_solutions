#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n,q;
  cin>>n>>q;
  vector<int>v;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
  }
  sort(v.begin(),v.end(),greater<int>());
  vector<int>prefix(n,0);
  for(int i=0;i<q;i++){
    int l,r;
    cin>>l>>r;
    prefix[l-1]+=1;
    if(r<n)
    prefix[r]+=-1;
  }
  int sum=0;
  vector<pair<int,int>>vp;
  for(int i=0;i<n;i++){
    sum+=prefix[i];
    prefix[i]=sum;
    //cout<<prefix[i]<<" ";
    vp.push_back({prefix[i],i});
  } 
  cout<<endl;
  sort(vp.begin(),vp.end(),greater<pair<int,int>>());
  int ans=0;
  for(int i=0;i<n;i++){
    ans+=(vp[i].first)*(v[i]);
  }
  cout<<ans<<endl;
}
int32_t main() {
    int t=1;
    //cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
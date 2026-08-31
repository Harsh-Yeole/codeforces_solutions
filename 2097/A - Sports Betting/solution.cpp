#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
  int n;
  cin>>n;
  vector<int>v;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
  }
  sort(v.begin(),v.end());
  vector<pair<int,int>>a;
  int l=0,r=0;
  while(l<=r && r<n)  {
    if(v[r]==v[l])
    r++;
    else{
      if((r-l)>=4)  {
        cout<<"Yes"<<endl;
        return;
      }
      a.push_back({v[l],r-l});
      l=r;
    }
  }
  if((r-l)>=4)  {
        cout<<"Yes"<<endl;
        return;
  }
  a.push_back({v[l],r-l});
  for(int i=1;i<a.size();i++){
    int dif=a[i].first-a[i-1].first;
    if(dif==1){
      int cnt1=a[i-1].second;
      int cnt2=a[i].second;
      if(cnt1>=2){
        if(cnt2>=2) {
          cout<<"Yes"<<endl;
          return;
        }
        else{
          a[i].second=cnt1;
        }
      }
    }
  }
  cout<<"No"<<endl;
  return;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
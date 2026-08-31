#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve()    {
  int n;
  cin>>n;
  vector<int>s,b;
  for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    b.push_back(x);
    s.push_back(x-i);
  }   
  map<int,int>m;
  for(int i=0;i<n;i++)  {
    m[s[i]]+=b[i];
  }
  int ans=0;
  for(auto it:m)  {
    ans=max(ans,it.second);
  }
  cout<<ans<<endl;
  return;
}
int32_t main(){
    int t;
    t=1;
    while(t--){
      solve();
    }
}
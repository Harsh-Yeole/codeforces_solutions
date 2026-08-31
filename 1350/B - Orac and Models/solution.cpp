#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
int search(vector<int>&s,int i)  {
  int factor=2;
  int store=1;
  while((factor*i)<=s.size())  {
    if(s[i-1]<s[(factor*i)-1])
    store=max(store,(1+search(s,factor*i)));
    factor++;
  }
  return store;
}
void solve()    {
  int n;
  cin>>n;
  vector<int>s;
  for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    s.push_back(x);
  }   
  int ans=0;
  for(int i=1;i<=n;i++)  {
      ans=max(ans,search(s,i));
  }
  cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}
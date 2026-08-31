#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
bool f(vector<int>&digits)  {
  int n=digits.size();
  int l=0,r=n-1;
  while(l<=r && r>=0)  {
    if(l==r)
    return digits[l]==0;
    if(digits[l]!=digits[r])
    return false;
    l++;
    r--;
  }
  return true;
}
void solve() {
  int n;
  cin>>n;
  vector<int>digits;
  int store=n;
  while(store>0LL)  {
    digits.push_back(store%2LL);
    store=store/2LL;
  }
  while(digits.size()<=64)  {
    bool ans=f(digits);
    if(ans) {
      cout<<"YES"<<endl;
      return;
    }
    digits.push_back(0LL);
  }
  cout<<"NO"<<endl;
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
#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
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
 int l=0;
 for(int i=0;i<n-2;i++){
  int sum=v[i]+v[i+1];
  int num=lower_bound(v.begin(),v.end(),sum)-v.begin();
  num=num-i;
  l=max(l,num);
 }
 cout<<n-l<<endl;
} 
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
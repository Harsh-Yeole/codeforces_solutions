#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
 int n;
 cin>>n;
 vector<int>v;
 int even=0,odd=0;
 for(int i=0;i<n;i++){
  int x;
  cin>>x;
  if(x%2)
  odd++;
  else
  even++;
  v.push_back(x);
 }
 if(even>0 && odd>0){
  sort(v.begin(),v.end());
 }
 for(auto it:v){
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
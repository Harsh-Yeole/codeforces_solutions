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
  int dif=0;
  for(int i=0;i<n-1;i+=2){
    int cal=abs(v[i]-v[i+1]);
    dif=max(dif,cal);
  }
  cout<<dif<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
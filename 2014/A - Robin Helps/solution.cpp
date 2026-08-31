#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
   int n,k;
   cin>>n>>k;
   vector<int>v;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
   }
   int sum=0,ans=0;
   for(int i=0;i<n;i++){
    if(v[i]==0 && sum>0){
        ans++;
        sum--;
    }
    if(v[i]>=k)
    sum+=v[i];
   }
   cout<<ans<<endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
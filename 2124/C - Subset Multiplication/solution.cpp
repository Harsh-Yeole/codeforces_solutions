#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
   int n;
   cin>>n;
   vector<int>v,store;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
   }
   int val=1;
   for(int i=0;i<n-1;i++) {
    if(v[i+1]%v[i]!=0)  {
        val=__gcd(v[i],v[i+1]);
        store.push_back(v[i]/val);
    }
   }
   int ans=1;
   for(auto it:store)   {
    ans=((ans*it)/__gcd(ans,it));
   }
   cout<<ans<<endl;
}
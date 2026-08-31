#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve() {
   int n;
   cin>>n;
   int mx=INT_MIN;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    mx=max(mx,x);
   }
   cout<<n*mx<<endl;
   return;
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
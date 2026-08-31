#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
   int n;
   cin>>n;
   vector<int>v;
   bool flag=false;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    if(x==67)
    flag=true;
   }
   if(flag){
    cout<<"YES"<<endl;
   }
   else{
    cout<<"NO"<<endl;
   }
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
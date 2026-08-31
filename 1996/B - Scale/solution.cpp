#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve() {
   int n,k;
   cin>>n>>k;
   vector<vector<char>>v(n,vector<char>(n));
   for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        char x;
        cin>>x;
        v[i][j]=x;
    }
   }
   vector<vector<char>>ans(n/k,vector<char>(n/k));
   int i=0,j=0;
   while(i<n){
    j=0;
    while(j<n){
    ans[i/k][j/k]=v[i][j];
    j+=k;
    }
    i+=k;
   }
   for(int i=0;i<ans.size();i++){
    for(int j=0;j<ans.size();j++){
        cout<<ans[i][j];
    }
    cout<<endl;
   }
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
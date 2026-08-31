#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve() {
   int n,q;
   cin>>n>>q;
   string a,b;
   cin>>a>>b;
   vector<vector<int>>va(26,vector<int>(n+1,0)),vb=va;
   for(int i=0;i<n;i++){
    va[a[i]-'a'][i+1]++;
   }
   for(int i=0;i<n;i++){
    vb[b[i]-'a'][i+1]++;
   }
   for(int i=0;i<26;i++){
    for(int j=1;j<=n;j++){
        va[i][j]+=va[i][j-1];
        vb[i][j]+=vb[i][j-1];
    }
   }
   while(q--){
    int l,r;
    cin>>l>>r;
    int rem=0;
    for(int i=0;i<26;i++){
        int ca=va[i][r]-va[i][l-1];
        int cb=vb[i][r]-vb[i][l-1];
        int cal=min(ca,cb);
        rem+=cal;
    }
    cout<<(r-l+1)-rem<<endl;
   }
}
 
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
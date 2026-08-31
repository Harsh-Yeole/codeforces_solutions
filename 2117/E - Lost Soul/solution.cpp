#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
   int n;
   cin>>n;
   vector<int>a,b;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    a.push_back(x);
   }
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    b.push_back(x);
   }
   vector<int>va(n+1,0),vb(n+1,0);
   vector<vector<int>>sa(n+1,vector<int>(2,0)),sb(n+1,vector<int>(2,0));
   for(int i=n-1;i>=0;i--){
        va[a[i]]++;
        vb[b[i]]++;
        if(va[a[i]]>1 || vb[b[i]]>1){
            cout<<i+1<<endl;
            return;
        }
        if(i<n-1){
            va[a[i+1]]--;
            vb[b[i+1]]--;
        }
        sa[a[i]][i%2]++;
        sb[b[i]][i%2]++;
        if(a[i]==b[i]){
            cout<<i+1<<endl;
            return;
        }
        if(vb[a[i]]){
            cout<<i+1<<endl;
            return;
        }
        if(va[b[i]]){
            cout<<i+1<<endl;
            return;
        }
        if(i<n-1){
            va[a[i+1]]++;
            vb[b[i+1]]++;
        }
   }
   cout<<0<<endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
   int n,k;
   cin>>n>>k;
   vector<int>a,b,v;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    a.push_back(x);
    v.push_back(x);
   }
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    b.push_back(x);
    v.push_back(x);
   }
   sort(a.begin(),a.end());
   sort(b.begin(),b.end());
   int ans=0;
   for(auto it:v){
    int node=it;
    int num=n-(lower_bound(b.begin(),b.end(),node)-b.begin());
    int pos=n-(lower_bound(a.begin(),a.end(),node)-a.begin());
    int cnt=num-pos;
    if(cnt<=k){
        int cal=num*node;
        ans=max(ans,cal);
    }
   }
   cout<<ans<<endl;
}
 
int32_t main() {
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
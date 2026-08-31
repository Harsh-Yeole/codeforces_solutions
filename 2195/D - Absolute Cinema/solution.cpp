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
   int total=v[n-1]+v[0];
   total=(total/(n-1));
   //cout<<total<<endl;
   vector<int>ans(n,0);
   int sum=0;
   for(int i=1;i<=n-1;i++){
        int cal=v[i-1]-v[i];
        cal+=(2*sum);
        cal=total-cal;
        ans[i-1]=cal/2;
        sum+=(ans[i-1]);
   }
   ans[n-1]=total-sum;
   for(auto it:ans){
    cout<<it<<" ";
   }
   cout<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
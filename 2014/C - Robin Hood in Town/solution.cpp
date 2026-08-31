#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
   int n;
   cin>>n;
   vector<int>v;
   int sum=0;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
    sum+=x;
   }
   sort(v.begin(),v.end());
   if(n==1 || n==2){
    cout<<-1<<endl;
    return;
   }
   int indx=(n)/2;
   int val=v[indx];
   int req=2*(val)*n+1;
   int ans=max(0LL,req-sum);
   cout<<ans<<endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
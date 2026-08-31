#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve()    {
   int A,B,k;
   cin>>A>>B>>k;
   vector<vector<int>>adj_a(A+1),adj_b(B+1);
   vector<int>a,b;
   for(int i=0;i<k;i++) {
    int x;
    cin>>x;
    a.push_back(x);
   }
   for(int i=0;i<k;i++) {
    int x;
    cin>>x;
    b.push_back(x);
   }
   for(int i=0;i<k;i++) {
    adj_a[a[i]].push_back(b[i]);
    adj_b[b[i]].push_back(a[i]);
   }
   int ans=0;
   for(int i=1;i<=A;i++) {
    int add=(k-adj_a[i].size());
    for(auto it:adj_a[i]) {
      int extra=adj_b[it].size()-1;
      ans+=add-extra;
    }
   }
   cout<<ans/2<<endl;
   return;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}
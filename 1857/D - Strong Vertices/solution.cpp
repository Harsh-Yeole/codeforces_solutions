#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=998244353;
int calculate(int n) {
    int prod=1;
    for(int i=2;i<=n;i++)    {
        prod=(prod*i)%N;
    }
    return prod;
}
void solve();
int_fast32_t main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
   int n;
   cin>>n;
   vector<int>a,b;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    a.push_back(x);
   }
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    b.push_back(x);
   }
   vector<pair<int,int>>dif;
   for(int i=0;i<n;i++) {
    int d=a[i]-b[i];
    dif.push_back({d,i});
   }
   sort(dif.begin(),dif.end());
   vector<int>ans;
   int r=dif.size()-1,l=r;
   while(r>=0 && dif[l].first==dif[r].first)    {
    ans.push_back(dif[r].second);
    r--;
   }
   reverse(ans.begin(),ans.end());
   cout<<ans.size()<<endl;
   for(auto it:ans) {
    cout<<it+1<<" ";
   }
   cout<<endl;
}
#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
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
void solve() {
   int n,m;
   cin>>n>>m;
   vector<int>a,b;
   a.push_back(1);
   for(int i=0;i<n-1;i++) {
    int x;
    cin>>x;
    a.push_back(x);
   }
    for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    b.push_back(x);
   }
   sort(a.begin(),a.end());
   sort(b.begin(),b.end());
   int l=0,r=0;
   while(l<n && r<n)    {
    if(a[l]<b[r])   {
        l++;
        r++;
    }
    else    {
        r++;
    }
   }
   cout<<n-l<<endl;
}
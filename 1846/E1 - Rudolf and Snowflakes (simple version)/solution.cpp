#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<int>v(1e6+1,0);
void f()   {
    for(int k=2;k<=1e3;k++) {
        int a=1;
        int r=k;
        a=a+r;
        r=r*k;
        a+=r;
        while(a<=1e6) {
            v[a]=1;
            r=r*k;
            a+=r;
        }
    }
}
void solve();
int_fast32_t main() {
    int t;
    cin >> t;
    while (t--) {
        f();
        solve();
    }
    return 0;
}
void solve() {
   int n;
   cin>>n;
   if(v[n]==1)  {
    cout<<"YES"<<endl;
   }
   else
   cout<<"NO"<<endl;
}
#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
   int l,a,b;
   cin>>l>>a>>b;
   set<int>s;
   int d=__gcd(b,l);
   int st=a%d;
   int ans=st+(((l-1-st)/d)*d);
   cout<<ans<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
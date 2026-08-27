#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
   int n,k,p;
   cin>>n>>k>>p;
   k=abs(k);
   int ans=((k+p-1)/p);
   if(ans>n)
   cout<<-1<<endl;
   else
   cout<<ans<<endl;
}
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
   int m,n;
   cin>>m>>n;
   if(m==1 || n==1)
   cout<<"NO"<<endl;
   else if(m==2 && n==2)
   cout<<"NO"<<endl;
   else
   cout<<"YES"<<endl;
   return;
}
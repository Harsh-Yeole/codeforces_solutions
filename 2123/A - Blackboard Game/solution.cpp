#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
   int n;
   cin>>n;
   bool flag=false;
   int rem=(n-1)%4;
   if(rem==3)
    cout<<"Bob"<<endl;
    else
    cout<<"Alice"<<endl;
    return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
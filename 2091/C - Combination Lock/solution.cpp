#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
   int n;
   cin>>n;
   if(n%2){
    for(int i=n;i>0;i--){
        cout<<i<<" ";
    }
    cout<<endl;
   }
   else{
    cout<<-1<<endl;
    return;
   }
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
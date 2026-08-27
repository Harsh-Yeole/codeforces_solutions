#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  {
    int t;
    t=1;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    int total=a+b+c+d;
    cout<<15-total<<endl;
}
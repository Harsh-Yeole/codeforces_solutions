#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int a,b,n;
    cin>>a>>b>>n;
    if(b<=(a/n)){
        cout<<1<<endl;
    }
    else{
        if(a<=b)
        cout<<1<<endl;
        else
        cout<<2<<endl;
    }
    return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
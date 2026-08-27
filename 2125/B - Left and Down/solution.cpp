#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int hcf(int a,int b)    {
    if(b==0)
    return a;
    return hcf(b,a%b);
}
int32_t main()  {   
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int a,b,k;
    cin>>a>>b>>k;
    int gcd=hcf(a,b);
    int fa=(a/gcd),fb=(b/gcd);
    if(k>=fa && k>=fb)  {
        cout<<1<<endl;
        return;
    }
    cout<<2<<endl;
    return;
}
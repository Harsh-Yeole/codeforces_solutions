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
    int n,a,b,c;
    cin>>n>>a>>b>>c;
    int total=a+b+c;
    int remaining=n%total;
    int covered=n/total;
    if(remaining==0)    {
        cout<<3*covered<<endl;
    }
    else if(remaining<=a) {
        cout<<(3*covered)+1<<endl;
    }
    else if(remaining>a && remaining<=(a+b))    {
        cout<<(3*covered)+2<<endl;
    }
    else 
    cout<<(3*covered)+3<<endl;
    return;
}
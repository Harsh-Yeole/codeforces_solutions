#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  { 
    ios::sync_with_stdio(false);
    cin.tie(0);
  
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n;
    cin>>n;
    int ans=0;
    for(int i=0;i<n;i++)    {
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        if(a>c && b<=d)    
            ans+=a-c;
        else if(b>d && a<=c)
            ans+=a+b-d;
        else if(a>c && b>d)
            ans+=a+b-d;
    }
    cout<<ans<<endl;
    return;
}
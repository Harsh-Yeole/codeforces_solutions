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
    vector<int>v;
    for(int i=0;i<4;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    int a3=v[0]+v[1];
    int ans=1;
    if(v[1]+a3==v[2])   {
       ans++;
    }
    if(v[2]+a3==v[3])    {
        ans++;
    }
    if(ans==3 || ans==2)  {
        cout<<ans<<endl;
        return;
    }
    a3=v[2]-v[1];
    ans=1;
    if(a3+v[2]==v[3])
    ans++;
    cout<<ans<<endl;
}
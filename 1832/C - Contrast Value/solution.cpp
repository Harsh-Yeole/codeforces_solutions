#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int M=1e9+7;
int32_t main()  {
    ios::sync_with_stdio(false); // Turn off sync between C and C++ streams
    cin.tie(nullptr);            // Untie cin from cout
    cout.tie(nullptr);           // Untie cout from cin (optional)
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n;
    cin>>n;
    vector<int>v,sign;
    int ans=1;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    for(int i=0;i<n-1;i++)    {
        int dif=v[i]-v[i+1];
        if(dif!=0)
        sign.push_back(dif);
    }
    if(sign.size()==0)  {
        cout<<1<<endl;
        return;
    }
    for(int i=0;i<sign.size()-1;i++) {
        int prod=sign[i]*sign[i+1];
        if(prod<0)
        ans++;
    }
    cout<<ans+1<<endl;
    return;
}
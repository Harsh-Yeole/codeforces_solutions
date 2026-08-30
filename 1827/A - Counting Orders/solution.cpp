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
    vector<int>a,b;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        a.push_back(x);
    }
    sort(a.begin(),a.end());
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        b.push_back(x);
    }
    sort(b.begin(),b.end());
    int ans=1;
    for(int i=0;i<n;i++)    {
        int lb=lower_bound(b.begin(),b.end(),a[i])-b.begin();
        ans=((ans*(lb-i))%M);
    }
    ans=ans%M;
    cout<<ans<<endl;
}
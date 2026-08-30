#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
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
    int n,k;
    cin>>n>>k;
    vector<int>v;
    v.push_back(0);
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    sort(v.begin(),v.end());
    int sum=0,ans=0;
    for(int i=0;i<=n;i++)    {
        sum+=v[i];
        v[i]=sum;
    }
    for(int i=0;i<=k;i++)   {
        int l=2*i;
        int r=n-(k-i);
        if(l<=r)    {
            sum=v[r]-v[l];
            ans=max(ans,sum);
        }
    }
    cout<<ans<<endl;
    return;
}
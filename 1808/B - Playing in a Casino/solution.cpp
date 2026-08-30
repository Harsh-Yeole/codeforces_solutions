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
    int n,m;
    cin>>n>>m;
    vector<int>prev,curr;
    vector<vector<int>>v(m,vector<int>(n,0));
    for(int i=0;i<n;i++)    {
        for(int j=0;j<m;j++)    {
            int x;
            cin>>x;
            v[j][i]=x;
        }
    }
    for(int i=0;i<m;i++)    {
        sort(v[i].begin(),v[i].end());
    }
    int ans=0;
    for(int i=0;i<m;i++)    {
        for(int j=0;j<n;j++)    {
           ans-=((n-1-j)*v[i][j]);
           ans+=(j*v[i][j]);
        }
    }
    cout<<ans<<endl;
    return;
}
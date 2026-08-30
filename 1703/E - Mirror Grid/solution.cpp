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
    vector<string>v;
    for(int i=0;i<n;i++)    {
        string s;
        cin>>s;
        v.push_back(s);
    }
    int ans=0;
    for(int i=0;i<n;i++)    {
        for(int j=0;j<n;j++)    {
            int cnt1=0,cnt0=0;
            if(v[i][j]!='2')    {
                if(v[i][j]=='1')   
                    cnt1++;
                else
                    cnt0++;
                v[i][j]='2';
            }
            if(v[j][n-1-i]!='2')    {
                if(v[j][n-1-i]=='1')   
                    cnt1++;
                else
                    cnt0++;
                v[j][n-1-i]='2';
            }
            if(v[n-1-i][n-1-j]!='2')    {
                if(v[n-1-i][n-1-j]=='1')   
                    cnt1++;
                else
                    cnt0++;
                v[n-1-i][n-1-j]='2';
            }
            if(v[n-1-j][i]!='2')    {
                if(v[n-1-j][i]=='1')   
                    cnt1++;
                else
                    cnt0++;
                v[n-1-j][i]='2';
            }
            ans+=min(cnt1,cnt0);
        }
    }
    cout<<ans<<endl;
    return;
}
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
    int n,s;
    cin>>n>>s;
    vector<int>v;
    int sum=0;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        sum+=x;
    }
    if(sum<s)   {
        cout<<-1<<endl;
        return;
    }
    int l=0,r=0,mxLen=0;
    sum=0;
    while(l<=r && r<n) {
        if(sum<=s)   {
            sum+=v[r];
            if(sum==s)
            mxLen=max(mxLen,(r-l+1));
            r++;
        }
        else    {
            while(sum>s)    {
                sum-=v[l];
                l++;
            }
        }
    }
    int ans=n-mxLen;
    cout<<ans<<endl;
}
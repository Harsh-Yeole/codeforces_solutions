#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int M=1e9+7;
int hb(vector<pair<int,int>>&v,int target)    {
    int low=0,high=v.size()-1;
    while(low<=high)    {
        int mid=(low+high)/2;
        if((v[mid].first)>target)
        high=mid-1;
        else
        low=mid+1;
    }
    if(low<v.size())
    return v[low].second;
    else
    return v.size();
}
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
    string s;
    cin>>s;
    vector<int>v(n+1);
    for(int i=0;i<n;i++)    {
        if(s[i]=='1')
        v[i+1]=1;
        else
        v[i+1]=0;
    }
    int ans=0;
    for(int i=1;i<=n;i++)    {
        int prod=i;
        while(prod<=n)  {
            if(v[prod]==0)  {
                ans+=i;
                v[prod]=2;
            }
            else if(v[prod]==2) {
                prod+=i;
                continue;
            }
            else    {
                break;
            }
            prod+=i;
        }
    }
    cout<<ans<<endl;
}
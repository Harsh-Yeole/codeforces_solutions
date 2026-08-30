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
    vector<int>v;
    map<int,int>m;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        m[x]++;
    }
    vector<pair<int,int>>s;
    for(auto it:m)  {
        s.push_back({it.first,it.second});
    }
    int mn=s[0].second,ans=0;
    for(int i=1;i<s.size();i++)   {
       if((s[i-1].first+1)==(s[i].first))   {
        mn=min(mn,s[i].second);
        ans+=s[i-1].second-mn;
        mn=s[i].second;
       }
       else {
        ans+=mn;
        mn=s[i].second;
       }
    }
    ans+=mn;
    cout<<ans<<endl;
}
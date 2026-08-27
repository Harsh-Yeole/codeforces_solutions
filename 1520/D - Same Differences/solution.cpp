#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int combination(int n)    {
    int ans=1LL;
    ans=n*(n-1);
    ans=ans/2;
    return ans;
}
int32_t main()  {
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
        m[x-i-1]++;
    }
    int ans=0;
    for(auto it:m)  {
        ans+=combination(it.second);
    }
    cout<<ans<<endl;
}
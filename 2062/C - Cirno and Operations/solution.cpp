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
    int n,sum=0,ans=-1*INT_MAX;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        sum+=x;
    }
    ans=max(ans,sum);
    while(v.size()>1)   {
        n=v.size();
        int cal=abs(v[n-1]-v[0]);
        ans=max(ans,cal);
        vector<int>store;
        for(int i=0;i<n-1;i++)    {
            store.push_back(v[i+1]-v[i]);
        }
        v=store;
    }
    cout<<ans<<endl;
}
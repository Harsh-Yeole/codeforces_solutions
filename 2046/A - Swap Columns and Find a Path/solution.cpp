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
    int n,ans=0;
    cin>>n;
    vector<vector<int>>v;
    for(int i=0;i<2;i++)    {
        vector<int>store;
        for(int j=0;j<n;j++)    {
            int x;
            cin>>x;
            store.push_back(x);
        }
        v.push_back(store);
    }
    //vector<pair<int,int>>low,large;
    int low_l=-1*INT_MAX,large_l=-1*INT_MAX;
    for(int i=0;i<n;i++)    {
        if(v[0][i]<=v[1][i])    {
        ans+=v[1][i];
        low_l=max(low_l,v[0][i]);
        }
        else    {
        ans+=v[0][i];
        large_l=max(large_l,v[1][i]);
        }
    }
    int choose=max(low_l,large_l);
    ans+=choose;
    cout<<ans<<endl;
}
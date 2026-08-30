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
    int n,k,a,b;
    cin>>n>>k>>a>>b;
    vector<pair<int,int>>v,mj;
    for(int i=0;i<k;i++)    {
        int x,y;
        cin>>x>>y;
        mj.push_back({x,y});
        v.push_back({x,y});
    }
    for(int i=k;i<n;i++)    {
        int x,y;
        cin>>x>>y;
        v.push_back({x,y});
    }
    int x=v[a-1].first,y=v[a-1].second;
    int min1=1e15,min2=1e15;
    for(int i=0;i<k;i++)    {
        int cal=abs(mj[i].first-x)+abs(mj[i].second-y);
        min1=min(min1,cal);
    }
    x=v[b-1].first,y=v[b-1].second;
    for(int i=0;i<k;i++)    {
        int cal=abs(mj[i].first-x)+abs(mj[i].second-y);
        min2=min(min2,cal);
    }
    int ans=abs(v[a-1].first-v[b-1].first)+abs(v[a-1].second-v[b-1].second);
    ans=min(ans,(min1+min2));
    cout<<ans<<endl;
    return;
}
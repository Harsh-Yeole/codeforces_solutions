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
    int l,r;
    cin>>l>>r;
    vector<int>one={2,3,5,7},two={6,10,14,15,21,35},three={30,42,70,105},four={210};
    int ans=0;
    for(auto it:one)    {
        int firstIndx=(l+it-1)/it;
        int lastIndx=(r)/it;
        ans+=lastIndx-firstIndx+1;
    }
    for(auto it:two)    {
        int firstIndx=(l+it-1)/it;
        int lastIndx=(r)/it;
        ans-=lastIndx-firstIndx+1;
    }
    for(auto it:three)    {
        int firstIndx=(l+it-1)/it;
        int lastIndx=(r)/it;
        ans+=lastIndx-firstIndx+1;
    }
    for(auto it:four)    {
        int firstIndx=(l+it-1)/it;
        int lastIndx=(r)/it;
        ans-=lastIndx-firstIndx+1;
    }
    cout<<(r-l+1-ans)<<endl;
}
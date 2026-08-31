#include<bits/stdc++.h>
using namespace std;
#define int long long
int f(int i,vector<int>&v,vector<int>&dp){
    if(i<=0)
    return 0;
    if(dp[i]!=-1)
    return dp[i];
    int select=v[i]+f(i-2,v,dp);
    int not_select=f(i-1,v,dp);
    return dp[i]=max(select,not_select);
}
void solve()    {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    vector<int>store(1e5,0);
    for(int i=0;i<n;i++){
        store[v[i]]+=v[i];
    }
    vector<int>dp(1e5+1,-1);
    int ans=f(1e5,store,dp);
    cout<<ans<<endl;
}
int32_t main()  {
    int t=1;
    while(t--)  {
        solve();
    }
}
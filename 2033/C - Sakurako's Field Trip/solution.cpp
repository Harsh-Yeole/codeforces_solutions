#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    vector<vector<int>>dp(n,vector<int>(2,0));
    dp[0][0]=0;
    dp[0][1]=0;
    dp[n-1][0]=0;
    dp[n-1][1]=0;
    int mid=(n-1)/2;
    for(int i=1;i<=mid;i++)    {
            int store=dp[i-1][1];
            dp[i][0]=dp[i-1][0];
            if(v[i-1]==v[i])
            dp[i][0]=dp[i-1][0]+1;
            if(v[n-1-i+1]==v[n-i-1])
            dp[i][0]++;
            if(v[n-1-i+1]==v[i])
            store=dp[i-1][1]+1;
            if(v[i-1]==v[n-i-1])
            store++;
            dp[i][0]=min(dp[i][0],store);
            store=dp[i-1][1],dp[i][1]=dp[i-1][0];
            if(v[i-1]==v[n-1-i])
            dp[i][1]=dp[i-1][0]+1;
            if(v[n-1-i+1]==v[i])
            dp[i][1]++;
            if(v[n-1-i+1]==v[n-1-i])
            store=dp[i-1][1]+1;
            if(v[i-1]==v[i])
            store++;
            dp[i][1]=min(dp[i][1],store);
    }
   int ans=min(dp[mid][0],dp[mid][1]);
   if(n%2==0)
   ans+=(v[mid]==v[mid+1]);
    cout<<ans<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
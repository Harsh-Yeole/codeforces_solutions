#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=998244353;
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    v.push_back(0);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x*1LL);
    }
    vector<vector<int>>dp(n+1,vector<int>(2,0LL));
    if(v[1]==0)
    dp[1][1]=1LL;
    dp[1][0]=1LL;
    for(int i=2;i<=n;i++){
        if(v[i]==v[i-1])
        dp[i][1]=(dp[i][1]+dp[i-1][1])%N;
        if(v[i-2]==v[i]-1)
        dp[i][1]=(dp[i][1]+dp[i-1][0])%N;
        dp[i][0]=dp[i-1][1];
    }
    int ans=(dp[n][0]+dp[n][1])%N;
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
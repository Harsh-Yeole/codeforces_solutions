#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
int num=2LL*1e5;
vector<vector<int>>dp(10LL,vector<int>(num,1LL));
/*int f(int n,int m,vector<vector<int>>&dp){
    if(n+m<10)
    return dp[n][m]=1LL;
    if(dp[n][m]!=-1)
    return dp[n][m];
    int temp=m-(10LL-n);
    int cal=(f(1,temp,dp)+f(0,temp,dp))%N;
    return dp[n][m]=cal;
}*/
void solve(){
    int n,m;
    cin>>n>>m;
    int ans=0LL;
    while(n>0){
        int rem=n%10;
        ans=(ans+dp[rem][m])%N;
        n=n/10;
    }
    cout<<ans<<endl;
}
int32_t main(){
    int n=2LL*1e5;
    for(int m=0LL;m<=n;m++){
        for(int i=0LL;i<10LL;i++){
            if(i+m>=10){
                dp[i][m]=(dp[1][m-(10-i)]+dp[0][m-(10-i)])%N;
            }
        }
    }
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
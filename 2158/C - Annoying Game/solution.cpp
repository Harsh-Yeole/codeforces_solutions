#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,k;
    cin>>n>>k;
    vector<int>a,b;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        b.push_back(abs(x));
    }
    vector<vector<int>>dp(n+1,vector<int>(2,0));
    int ans=INT_MIN;
    if(k%2){
        for(int i=1;i<=n;i++){
            dp[i][1]=a[i-1]+b[i-1];
            dp[i][0]=a[i-1];
            dp[i][1]=max(dp[i-1][1]+a[i-1],max(dp[i][1],dp[i-1][0]+a[i-1]+b[i-1]));
            dp[i][0]=max(dp[i-1][0]+a[i-1],dp[i][0]);
        }
        for(int i=1;i<=n;i++){
            ans=max(ans,max(dp[i][0],dp[i][1]));
        }
    }
    else{
        ans=INT_MIN;
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=a[i];
            ans=max(ans,sum);
            if(sum<0)
            sum=0;
        }
    }
    cout<<ans<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) 
    solve();
}
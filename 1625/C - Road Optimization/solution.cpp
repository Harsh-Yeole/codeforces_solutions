#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#define int long long
using namespace std;
 
int n, l, k;
vector<int> d, a;
int dp[505][505];
 
 
void solve() {
    if (!(cin >> n >> l >> k)) return;
    d.resize(n+1);
    a.resize(n+1);
    
    for (int i = 0; i < n; i++) cin >> d[i];
    for (int i = 0; i < n; i++) cin >> a[i];
    d[n]=l;
    a[n]=0;
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= k; j++) {
            dp[i][j] = 1e18; 
        }
    }
    dp[0][0]=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=k;j++){
            for(int p=i-1;p>=0;p--){
                int rem=(i-p-1);
                if(j>=rem){
                    dp[i][j]=min(dp[i][j],dp[p][j-rem]+(a[p]*(d[i]-d[p])));
                }
            }
        }
    }
    int ans=1e18;
    for(int j=0;j<=k;j++){
        ans=min(ans,dp[n][j]);
    }
    cout<<ans<<endl;
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}
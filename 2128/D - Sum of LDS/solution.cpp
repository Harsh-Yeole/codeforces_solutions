#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    vector<int>dp(n,0);
    dp[0]=1;
    for(int i=1;i<n;i++){
        if(v[i]>v[i-1])
        dp[i]=dp[i-1]+1;
        else{
            dp[i]=dp[i-1]+i+1;
        }
    }
    int ans=0;
    for(int i=0;i<n;i++){
        ans+=dp[i];
    }
    cout<<ans<<endl;
    return;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    solve();
}
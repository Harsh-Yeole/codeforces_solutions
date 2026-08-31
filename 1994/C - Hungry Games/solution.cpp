#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
    int n,x;
    cin>>n>>x;
    vector<int>v,pre;
    pre.push_back(0LL);
    int sum=0LL;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        sum+=a;
        v.push_back(a);
        pre.push_back(sum);
    }
    vector<int>pos(n,n);
    for(int i=0;i<n;i++){
        int low=i+1,high=n;
        while(low<=high){
            int mid=(low+high)/2;
            if((pre[mid]-pre[i])<=x){
                low=mid+1;
            }
            else
            high=mid-1;
        }
        pos[i]=low;
    }
    int ans=(n*(n+1))/2;
    vector<int>dp(n+1,0);
    for(int i=n-1;i>=0;i--){
        if(pos[i]<=n)
        dp[i]=1+dp[pos[i]];
    }
    for(auto it:dp)
    ans-=it;
    cout<<ans<<endl;
}
int32_t main() {
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
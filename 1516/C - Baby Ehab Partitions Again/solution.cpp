#include <bits/stdc++.h>
using namespace std;
#define int long long
bool f(int i,int target,vector<int>&v,vector<vector<int>>&dp){
    if(target==0)
    return true;
    if(i==0)
    return target==v[i];
    if(dp[i][target]!=-1)
    return dp[i][target];
    bool no=f(i-1,target,v,dp);
    bool ye=false;
    if(target>=v[i])
    ye=f(i-1,target-v[i],v,dp);
    return dp[i][target]=(no||ye);
}
void solve() {
    int n;
    cin >> n;
    vector<int>v;
    int sum=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        sum+=x;
    }
    if(sum%2){
        cout<<0<<endl;
        return;
    }
    int target=sum/2;
    vector<vector<int>>dp(n,vector<int>(target+1,-1));
    bool flag=f(n-1,target,v,dp);
    if(!flag){
        cout<<0<<endl;
        return;
    }
    else{
        flag=true;
        vector<int>store;
        int ans=n;
        int mn=INT_MAX;
        for(int i=0;i<n;i++){
            int cnt=0;
            while(v[i]%2==0){
                v[i]=v[i]/2;
                cnt++;
            }
            store.push_back(cnt);
            if(cnt<mn){
                mn=cnt;
                ans=i;
            }
        }
        cout<<1<<endl;
        cout<<ans+1<<endl;
    }
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t=1;
    //cin >> t;
    while (t--) {
        solve();
    }
 
    return 0;
}
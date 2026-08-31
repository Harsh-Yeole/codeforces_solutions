#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>a,b,pref;
    a.push_back(0LL);
    b.push_back(0LL);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x*1LL);
    }
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        b.push_back(x*1LL);
    }
    int sum=0LL;
    pref.push_back(0LL);
    for(int i=1;i<=n;i++){
        int p=a[i]*b[i]*1LL;
        sum+=p;
        pref.push_back(sum);
    }
    vector<vector<int>>dp(n+1,vector<int>(n+1,0LL));
    for(int i = 1; i <= n; i++){
        dp[i][0] = a[i] * b[i];
    }
    int ans=pref[n];
    for(int i=1;i<=n;i++){
        int l=i*1LL-1LL;
        while(l>0){
            if(l>1){
                int cal=1LL*dp[i-1][l-2]+((a[i]*b[i-l]+a[i-l]*b[i]));
                dp[i][l]=cal;
                cal+=pref[i-l-1];
                cal+=(pref[n]-pref[i]);
                ans=max(ans,cal);
            }
            else{
                int cal=a[i]*b[i-l]+a[i-l]*b[i];
                dp[i][l]=cal;
                cal+=pref[i-2];
                cal+=(pref[n]-pref[i]);
                ans=max(ans,cal);
            }
            l--;
        }
    }
    cout<<ans<<endl;
}
int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    //cin>>t;
    while(t--){
        solve();
    }
}
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    vector<int>c;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        c.push_back(x);
    }
    vector<string>vs;
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        vs.push_back(s);
    }
    vector<vector<int>>dp(n+1,vector<int>(2,1e15));
    dp[0][0]=0;
    dp[0][1]=0;
    for(int i=1;i<=n;i++){
        if(i==1){
            dp[i][0]=min(dp[i-1][0],dp[i-1][1]);
            dp[i][1]=min(dp[i-1][0]+c[i-1],dp[i-1][1]+c[i-1]);
        }
        else{
            bool flag=false;
            int n1=vs[i-1].size();
            int n2=vs[i-2].size();
            string s2=vs[i-2];
            reverse(s2.begin(),s2.end());
            string s1=vs[i-1];
            reverse(s1.begin(),s1.end());
            //----------1------------//
            if(vs[i-1]>=vs[i-2]){
                if(dp[i-1][0]!=1e15){
                    flag=true;
                    dp[i][0]=min(dp[i][0],dp[i-1][0]);
                }
            }
            //----------2------------//
            if(vs[i-1]>=s2){
                if(dp[i-1][1]!=1e15){
                    flag=true;
                    dp[i][0]=min(dp[i][0],dp[i-1][1]);
                }
            }
            //----------3------------//
            if(s1>=vs[i-2]){
                if(dp[i-1][0]!=1e15){
                    flag=true;
                    dp[i][1]=min(dp[i][1],dp[i-1][0]+c[i-1]);
                }
            }
            //----------4------------//
            if(s1>=s2){
                if(dp[i-1][1]!=1e15){
                    flag=true;
                    dp[i][1]=min(dp[i][1],dp[i-1][1]+c[i-1]);
                }
            }
            if(flag==false){
            cout<<-1<<endl;
            return;
        }
        }
    }
    int ans=1e15;
    ans=min(dp[n][0],dp[n][1]);
    cout<<ans<<endl;
    return;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    //cin >> t;
    while (t--) 
    solve();
}
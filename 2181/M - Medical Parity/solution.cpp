#include<bits/stdc++.h>
using namespace std;
void solve(){
    string a,b;
    cin>>a>>b;
    int n=a.size();
    vector<vector<vector<int>>>dp(n,vector<vector<int>>(2,vector<int>(2,n+1)));
    if(a[0]==b[0]){
        dp[0][0][0]=0;
        dp[0][1][1]=2;
    }
    else{
        dp[0][0][1]=1;
        dp[0][1][0]=1;
    }
    for(int i=1;i<a.size();i++){
        int x = a[i] - '0';
        int y = b[i] - '0';
        int z = b[i-1] - '0';
        if((z^x)==y){
            int cal=min(dp[i-1][0][0],dp[i-1][1][0]);
            dp[i][0][0]=min(dp[i][0][0],cal);
        }
        if((((z+1)%2)^x)==y){
            int cal=min(dp[i-1][0][1],dp[i-1][1][1]);
            dp[i][0][0]=min(dp[i][0][0],cal);
        }
        if((z^((x+1)%2))==y){
            int cal=min(dp[i-1][0][0],dp[i-1][1][0]);
            dp[i][1][0]=min(dp[i][1][0],1+cal);
        }
        if((z^x)==((y+1)%2)){
            int cal=min(dp[i-1][0][0],dp[i-1][0][1]);
            dp[i][0][1]=min(dp[i][0][1],1+cal);
        }
        if((((z+1)%2)^((x+1)%2))==y){
            int cal=min(dp[i-1][0][1],dp[i-1][1][1]);
            dp[i][1][0]=min(dp[i][1][0],1+cal);
        }
        if((((z+1)%2)^x)==((y+1)%2)){
            int cal=min(dp[i-1][0][1],dp[i-1][1][1]);
            dp[i][0][1]=min(dp[i][0][1],1+cal);
        }
        if(((z^((x+1)%2))==((y+1)%2))){
            int cal=min(dp[i-1][0][0],dp[i-1][1][0]);
            dp[i][1][1]=min(dp[i][1][1],2+cal);
        }
        if((((z+1)%2)^((x+1)%2))==((y+1)%2)){
            int cal=min(dp[i-1][0][1],dp[i-1][1][1]);
            dp[i][1][1]=min(dp[i][1][1],2+cal);
        }
    }
    int ans=min(dp[n-1][0][0],dp[n-1][1][1]);
    ans=min(ans,min(dp[n-1][0][1],dp[n-1][1][0]));
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
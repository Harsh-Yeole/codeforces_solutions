#include<bits/stdc++.h>
using namespace std;
#define int long long
int cal(string a,string b){
    int ans=0;
    for(int i=0;i<a.size();i++){
        if(a[i]!=b[i])
        ans++;
    }
    return ans;
}
int f(int i,int j,string a,string b,string c,string temp,vector<vector<int>>&dp){
    if(i==a.size() && j==b.size()){
        return cal(temp,c);
    }
    if(dp[i][j]!=-1)
    return dp[i][j];
    int left=INT_MAX,right=left;
    if(i<a.size())
    left=f(i+1,j,a,b,c,temp+a[i],dp);
    if(j<b.size())
    right=f(i,j+1,a,b,c,temp+b[j],dp);
    return min(left,right);
}  
void solve()    {
    string a,b,c;
    cin>>a>>b>>c;
    vector<vector<int>>dp(a.size()+1,vector<int>(b.size()+1,INT_MAX));
    string temp="";
    for(int i=0;i<=a.size();i++){
        for(int j=0;j<=b.size();j++){
            if(i!=0 || j!=0){
                if(i>0){
                    if(a[i-1]==c[i+j-1]){
                        dp[i][j]=dp[i-1][j];
                    }
                    else
                        dp[i][j]=1+dp[i-1][j];
                }
                if(j>0){
                    if(b[j-1]==c[i+j-1])
                    dp[i][j]=min(dp[i][j],dp[i][j-1]);
                    else
                    dp[i][j]=min(dp[i][j],1+dp[i][j-1]);
                }
            }
            else
            dp[i][j]=0;
        }   
    }
    cout<<dp[a.size()][b.size()]<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
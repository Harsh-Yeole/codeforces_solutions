#include <bits/stdc++.h>
using namespace std;
int fmn(int n,int m,int i,int j,vector<vector<int>>&v,vector<vector<int>>&dp){
    if(i==0 && j==0)
    return dp[i][j];
    if(dp[i][j]!=1e6)
    return dp[i][j];
    int left=(n+m),up=left;
    if(j>0)
    left=v[i][j]+fmn(n,m,i,j-1,v,dp);
    if(i>0)
    up=v[i][j]+fmn(n,m,i-1,j,v,dp);
    return dp[i][j]=min(left,up);
}
int fmx(int n,int m,int i,int j,vector<vector<int>>&v,vector<vector<int>>&dp){
    if(i==0 && j==0)
    return dp[i][j];
    if(dp[i][j]!=-1e6)
    return dp[i][j];
    int left=-1*(n+m),up=left;
    if(j>0)
    left=v[i][j]+fmx(n,m,i,j-1,v,dp);
    if(i>0)
    up=v[i][j]+fmx(n,m,i-1,j,v,dp);
    return dp[i][j]=max(left,up);
}
void solve() {
    int n,m;
    cin>>n>>m;
    vector<vector<int>>v(n,vector<int>(m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int x;
            cin>>x;
            v[i][j]=x;
        }
    }
    if ((n + m - 1) % 2 != 0) {
        cout << "NO" << endl;
        return;
    }
    vector<vector<int>>dpmx(n+1,vector<int>(m+1,-1e6)),dpmn(n+1,vector<int>(m+1,1e6));
    dpmx[0][0]=v[0][0];
    dpmn[0][0]=v[0][0];
    fmx(n,m,n-1,m-1,v,dpmx);
    fmn(n,m,n-1,m-1,v,dpmn);
    if(dpmx[n-1][m-1]>=0 && dpmn[n-1][m-1]<=0){
        cout<<"YES"<<endl;
    }
    else
    cout<<"NO"<<endl;
}
int main() {
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
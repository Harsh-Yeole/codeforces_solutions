#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
   int n;
   cin>>n;
   vector<vector<int>>v(n+2,vector<int>(n+2,0));
   int cnt=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            v[i][j]=cnt;
            cnt++;
        }
    }
    int mx=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            int sum=v[i][j]+v[i-1][j]+v[i+1][j]+v[i][j-1]+v[i][j+1];
            mx=max(mx,sum);
        }
    }
    cout<<mx<<endl;
}
int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--) solve();
}
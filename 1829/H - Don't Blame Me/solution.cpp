#include<bits/stdc++.h>
using namespace std;
int N=1e9+7;
long long int pwr(long long int a,long long int b){
    long long int store=1LL;
    while(b>0){
        if(b%2){
            store=(store*a)%N;
        }
        a=(a*a)%N;
        b=b/2;
    }
    return store-1;
}
void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    vector<int>dp(64,0);
    for(int i=63;i>=0;i--){
        int cnt=0;
        for(int j=0;j<n;j++){
            if((v[j]&i)==i){
                cnt++;
            }
        }
        dp[i]=(pwr(2LL,cnt*1LL));
        for(int j=i+1;j<64;j++){
            if((j&i)==i){
                dp[i]=(dp[i]-dp[j]+N)%N;
            }
        }
    }
    int ans=0;
    for(int i=0;i<64;i++){
        if(__builtin_popcount(i)==k)
        ans=(ans+dp[i])%N;
    }
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x*1LL);
    }
    int sum=0LL;
    for(int i=n-1;i>=0;i--){
        sum+=v[i];
        v[i]=sum;
        if(sum<0)
        sum=0;
    }
    int ans=0;
    for(int i=0;i<n;i++){
        if(v[i]>0)
        ans++;
    }
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
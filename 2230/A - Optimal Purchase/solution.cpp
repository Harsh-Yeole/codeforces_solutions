#include<bits/stdc++.h>
using namespace std;
#define int long long 
void solve(){
    int n,a,b;
    cin>>n>>a>>b;
    int ans=n*a;
    int cal=1LL*((n)/3)*b;
    int add=min(1LL*(n%3)*a,b);
    cal+=add;
    ans=min(ans,cal);
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
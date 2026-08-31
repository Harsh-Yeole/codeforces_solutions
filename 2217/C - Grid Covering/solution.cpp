#include<bits/stdc++.h>
using namespace std;
#define int long long
 
void solve(){
    int n,m,a,b;
    cin>>n>>m>>a>>b;
 
    if(__gcd(n,a) != 1){
        cout<<"NO"<<endl;
        return;
    }
 
    if(__gcd(m,b) != 1){
        cout<<"NO"<<endl;
        return;
    }
 
    if(__gcd(n,m) > 2){
        cout<<"NO"<<endl;
        return;
    }
 
    cout<<"YES"<<endl;
}
 
int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
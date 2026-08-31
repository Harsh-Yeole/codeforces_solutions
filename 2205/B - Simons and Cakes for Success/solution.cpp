#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    int prod=1LL;
    for(int i=2;i*i<=n;i++){
        if(n%i==0)
        prod=prod*i;
        while(n%i==0){
            n=n/i;
        }
    }
    if(n>1)
    prod=prod*n;
    cout<<prod<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
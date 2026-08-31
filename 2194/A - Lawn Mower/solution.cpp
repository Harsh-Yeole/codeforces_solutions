#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n,w;
    cin>>n>>w;
    if(w==1){
        cout<<0<<endl;
    }
    else{
        int cal=1LL*(w-1LL)*(n/w);
        cal+=(n%w)*1LL;
        cout<<cal<<endl;
    }
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
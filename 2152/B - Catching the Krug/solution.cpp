#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
    int n,kx,ky,dx,dy;
    cin>>n>>kx>>ky>>dx>>dy;
    int delx=abs(kx-dx);
    int dely=abs(ky-dy);
    int x,y;
    if(kx>dx)   
        x=n-kx;
    else
    x=kx;
    if(ky>dy)
    y=n-ky;
    else
    y=ky;
    if(delx==0) {
        cout<<y+dely<<endl;
        return;
    }
    if(dely==0) {
        cout<<x+delx<<endl;
        return;
    }
    int ans=x+delx;
    ans=max(ans,y+dely);
    cout<<ans<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
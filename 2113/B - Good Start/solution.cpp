#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int w,h,a,b;
    cin>>w>>h>>a>>b;
    int xa,ya,xb,yb;
    cin>>xa>>ya>>xb>>yb;
    if((abs(xa-xb))>=a && (abs(xa-xb)%a==0)){
        cout<<"Yes"<<endl;
        return;
    }
    if((abs(ya-yb))>=b && (abs(ya-yb)%b)==0){
        cout<<"Yes"<<endl;
        return;
    }
    cout<<"No"<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
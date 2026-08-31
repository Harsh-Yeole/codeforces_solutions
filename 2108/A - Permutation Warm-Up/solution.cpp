#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n;
    cin>>n;
    int mx=0;
    int l=1,r=n;
    while(l<=r){
        mx+=r-l;
        r--;
        l++;
    }
    cout<<mx+1<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
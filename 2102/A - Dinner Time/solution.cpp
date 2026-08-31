#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
    int n,m,p,q;
    cin>>n>>m>>p>>q;
    if(n%p==0){
        int cal=(n/p)*q;
        if(m==cal){
            cout<<"YES"<<endl;
            return;
        }
        else{
            cout<<"NO"<<endl;
            return;
        }
    }
    else{
        cout<<"YES"<<endl;
        return;
    }
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
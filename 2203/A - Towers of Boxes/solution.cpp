#include <bits/stdc++.h>
using namespace std;
 
#define int long long
void solve() {
    int n,m,d;
    cin>>n>>m>>d;
    int size=(d/m)+1;
    if(n<size){
        cout<<1<<endl;
        return;
    }
    else if(n%size==0){
        cout<<n/size<<endl;
        return;
    }
    else
    cout<<(n+size-1)/size<<endl;
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
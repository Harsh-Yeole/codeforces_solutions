#include <bits/stdc++.h>
using namespace std;
#define int long long
void pf(int n,vector<int>&store){
    for(int i=1;i*i<=n;i++){
        if(n%i==0)
        store.push_back(i);
    }
} 
void solve() {
    int a,b;
    cin>>a>>b;
    if(a%2==0 && b%2==0){
        cout<<"YES"<<endl;
        return;
    }
    else{
        if(a%2){
            cout<<"NO"<<endl;
            return;
        }
        else{
            if(a>0){
                cout<<"YES"<<endl;
                return;
            }
            else{
                if(b%2==0){
                    cout<<"YES"<<endl;
                    return;
                }
            }
            cout<<"NO"<<endl;
            return;
        }
    }
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
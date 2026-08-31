#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n,l,r,k;
    cin>>n>>l>>r>>k;
    if(n==2){
        cout<<-1<<endl;
        return;
    }
    else{
        if(n%2){
            cout<<l<<endl;
            return;
        }
        else{
            int cnt=0*1LL;
            int store=l;
            while(store>0){
                cnt++;
                store=store/2;
            }  
            int num=1LL<<cnt;
            if(num>r){
                cout<<-1<<endl;
                return;
            }
            else{
                if(k<=n-2){
                    cout<<l<<endl;
                }
                else{
                    cout<<num<<endl;
                }
                return;
            }
        }
    }
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
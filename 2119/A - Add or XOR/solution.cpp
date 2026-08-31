#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int a,b,x,y;
    cin>>a>>b>>x>>y;
    if(a>b){
        if(a!=(b+1LL) || a%2==0){
            cout<<-1<<endl;
            return;
        }
        else{
            cout<<y<<endl;
            return;
        }
    }
    else{
        int ans=0;
        while(a<b){
            if(a%2==0){
                ans+=(min(x,y)*1LL);
            }
            else{
                ans+=x;
            }
            a=a+1;
        }
        cout<<ans<<endl;
        return;
    }
}
 
int32_t main() {
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
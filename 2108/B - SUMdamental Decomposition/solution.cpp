#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n,x;
    cin>>n>>x;
    int cnt= __builtin_popcount(x);
    if(n==1 && x==0){
        cout<<-1<<endl;
        return;
    }
    if(n==1 || cnt>=n){
        cout<<x<<endl;
        return;
    }
    else{
        int ans=0;
        int rem=n-cnt;
        if(cnt>=3){
            if(rem%2){
                rem++;
                ans=x+rem;
            }
            else{
                ans=x+rem;
            }
        }
        else if(cnt==2){
            if(rem%2){
                ans=x+n-1;
            }
            else{
                ans=x+n-2;
            }
        }
        else if(cnt==1){
            if(x==1){
                if(n%2){
                    ans=n;
                }
                else{
                    ans=5+n-2;
                }
            }
            else{
                if(n%2){
                    ans=x+n-1;
                }
                else{
                    ans+=x+n;
                }
            }
        }
        else{
            if(n%2){
                ans=5+n-2;
            }
            else{
                ans=n;
            }
        }
        cout<<ans<<endl;
        return;
    }
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
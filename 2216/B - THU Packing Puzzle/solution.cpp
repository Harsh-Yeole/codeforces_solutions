#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int t,h,u;
    cin>>t>>h>>u;
    int ans=0LL;
    int cal=min(t*1LL,u*1LL);
    ans+=(4LL*cal);
    t-=cal;
    u-=cal;
    if(u==0LL && t>0LL){
        if(2LL*h<=t){
            ans+=(7LL*h);
            t-=(2LL*h);
            h=0LL;
            if(t>0){
                ans+=(2LL*t+1LL);
                t=0LL;
            }
        }
        else{
            if(t%2){
                ans+=5LL;
                h--;
                t--;
            }
            cal=t/2LL;
            ans+=(cal*7LL);
            h-=cal;
            t=0LL;
            ans+=(3LL*h);
            h=0LL;
        }
    }
    else{
        ans+=((u+h)*3LL);
    }
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
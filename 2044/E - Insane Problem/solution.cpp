#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int k,l1,r1,l2,r2;
    cin>>k>>l1>>r1>>l2>>r2;
    int check=1,ans=0;
    if(r1<l1 || r2<l2)  {
        cout<<0<<endl;
        return;
    }
    while(check<=r2) {
        int findr=(r2)/check;
        int findl=(l2+check-1)/check;
        if(findl>r1 && findr>r1)  {
            check=check*k;
            continue;
        }
        else if(findl<l1 && findr<l1){
            check=check*k;
            continue;
        }
        int call=max(findl,l1);
        int calr=min(findr,r1);
        ans+=calr-call+1;
    check=check*k;
    }
    cout<<ans<<endl;
}
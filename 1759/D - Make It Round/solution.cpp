#include <bits/stdc++.h>
using namespace std;
#define int long long
 
bool find(int v, int r) {
   return v==r;
}
 
void solve() {
    int n, m;
    cin >> n >> m;
    int store=n;
    int cnt2=0,cnt5=0;
    while(store%2==0)   {
        cnt2++;
        store=store/2;
    }
    while(store%5==0)   {
        cnt5++;
        store=store/5;
    }
    int req=max(cnt2,cnt5)-min(cnt2,cnt5);
    int ans=1;
    if(cnt2>cnt5)   {
        while(ans<=m && req--)    {
            ans=ans*5LL;
        }
        if(ans>m)
        ans=ans/5LL;
    }
    else if(cnt2<cnt5)  {
        while(ans<=m && req--)    {
            ans=ans*2LL;
        }
        if(ans>m)
        ans=ans/2LL;
    }
    while(ans<=m)   {
        ans=(ans*10LL);
    }
    ans=ans/10LL;
    int i=2LL;
    int cal=ans;
    store=ans;
    while(cal<=m)   {
        cal=store*i;
        if(cal>m)
        break;
        ans=max(ans,cal);
        i++;
    }
    cal=(ans*n);
    cout<<cal<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
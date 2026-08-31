#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n,x,m;
    cin>>n>>x>>m;
    bool flag=false;
    int minl=x,maxr=x;
    while(m--)  {
        int l,r;
        cin>>l>>r;
        if(flag)    {
            if(r<minl || l>maxr)
            continue;
            else    {
                minl=min(minl,l);
                maxr=max(maxr,r);
            }
        }
        else    {   
            if(x>=l && x<=r)    {
                minl=l;
                maxr=r;
                flag=true;
            }
        }
    }
    cout<<maxr-minl+1<<endl;
}
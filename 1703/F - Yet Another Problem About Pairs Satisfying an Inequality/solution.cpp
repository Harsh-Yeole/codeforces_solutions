#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve();
 
int_fast32_t main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n;
    cin>>n;
    vector<int>v,val,indices;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        if(x<(i+1)) {
            indices.push_back(i+1);
            val.push_back(x);
        }
    }
    sort(val.begin(),val.end());
    int ans=0;
    for(auto it:indices)    {
        int up=upper_bound(val.begin(),val.end(),it)-val.begin();
        if(up==val.size())
        break;
        else    {
            int cnt=val.size()-up;
            ans+=cnt;
        }
    }
    cout<<ans<<endl;
    return;
}
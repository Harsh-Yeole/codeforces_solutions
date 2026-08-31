#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    sort(v.begin(),v.end());
    int l=0,r=0,cnt=0;
    while(l<=r && r<n)  {
        if(v[r]==v[l])
        r++;
        else    {
            cnt++;
            l=r;
        }
    }
    cnt++;
    cout<<2*cnt-1<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
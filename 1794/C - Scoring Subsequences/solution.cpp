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
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    int r=n-1,l=n-1;
    while(r>=l && l>=0) {
        if(v[l]>=r-l+1) {
            l--;
        }
        else    {
            v[r]=r-l;
            r--;
        }
    }
    while(r>=0) {
        v[r]=max(1LL,r-l);
        r--;
    }
    for(auto it:v)  {
        cout<<it<<" ";
    }
    cout<<endl;
}
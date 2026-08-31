#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int mn=v[0];
    for(int i=1;i<n;i++){
        int tr=2*mn;
        if(v[i]>=tr){
            cout<<"NO"<<endl;
            return;
        }
        mn=min(mn,v[i]);
    }
    cout<<"YES"<<endl;
    return;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    solve();
}
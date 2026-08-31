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
    int n,k;
    cin>>n>>k;
    vector<pair<int,int>>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        int rem=(x%(k+1));
        v.push_back({x,rem});
    }
    vector<int>ans;
    for(int i=0;i<n;i++)    {
        int f=v[i].first;
        int s=v[i].second;
        int cal=(s*k)+f;
        cout<<cal<<" ";
    }
    cout<<endl;
    return;
}
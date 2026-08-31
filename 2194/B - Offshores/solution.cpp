#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n,x,y;
    cin>>n>>x>>y;
    vector<int>v;
    int sum=0;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        v.push_back(a);
        sum+=(a/x);
    }
    int mx=0;
    for(int i=0;i<n;i++){
        int cal=sum-(v[i]/x);
        cal=(v[i])+(cal*y);
        mx=max(mx,cal);
    }
    cout<<mx<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
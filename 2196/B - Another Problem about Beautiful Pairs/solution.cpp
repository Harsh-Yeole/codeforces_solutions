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
    int ans=0;
    for(int i=0;i<n;i++){
        for(int d=v[i];d<=min(n,v[i]*v[i]);d+=v[i]){
            int pos=i+d;
            if(pos<n && (v[pos]*v[i])==d)
            ans++;
            pos=i-d;
            if(pos>=0 && (v[pos]*v[i])==d && v[i]!=v[pos])
            ans++;
        }
    }
    cout<<ans<<endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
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
    for(int i=1;i<=n;i++){
        int j=0;
        while(j<v.size()){
            if(v[j]==i)
            break;
            j++;
        }
        int cal=min(j,v.size()-j-1);
        v.erase(v.begin()+j);
        ans+=cal;
    }
    cout<<ans<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
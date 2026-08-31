#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    int store=0,cnt=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        store=max(store,x);
    }
    for(int i=0;i<n;i++){
        if(v[i]==store)
        cnt++;
    }
    if(cnt==n){
        cout<<"No"<<endl;
        return;
    }
    cout<<"Yes"<<endl;
    for(int i=0;i<n;i++){
        if(v[i]==store)
        cout<<2<<" ";
        else
        cout<<1<<" ";
    }
    cout<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
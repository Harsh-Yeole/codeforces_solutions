#include <bits/stdc++.h>
using namespace std;
#define int long long
#include <iostream>
using namespace std;
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int mn=v[0]-1;
    int mx=v[0]+1;
    for(int i=1;i<n;i++){
        if(v[i]==mn){
            mn=v[i]-1;
        }
        else if(v[i]==mx){
            mx=v[i]+1;
        }
        else{
            cout<<"NO"<<endl;
            return;
        }
    }
    cout<<"YES"<<endl;
    return;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
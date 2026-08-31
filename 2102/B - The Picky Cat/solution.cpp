#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    int cnt=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        if(abs(x)>abs(v[0]))
        cnt++;
    }
    int req=((n+1)/2)-1;
    if(cnt>=req){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
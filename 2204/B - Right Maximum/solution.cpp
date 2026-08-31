#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    set<int>s;
    int mx=0,mxi=0;
    for(int i=0;i<n;i++){
        if(v[i]>=mx){
            mx=v[i];
            mxi=i;
        }
        s.insert(mxi);
    }
    cout<<s.size()<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    for(int i=0;i<n;i++){
        if(s[i]=='L'){
            cout<<i+1<<endl;
            return;
        }
    }
    return;
}
int32_t main() {
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
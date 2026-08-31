#include<bits/stdc++.h>
using namespace std;
#define int long long 
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    int ans=0LL;
    bool odd=false,even=false;
    int mxo=0LL,mxe=0LL;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        if(x%2){
            odd=true;
            ans+=(x-1LL);
            mxo=max(mxo,x);
        }
        else{
            even=true;
            ans+=(x*1LL);
            mxe=max(mxe,x);
        }
    }
    if(odd==false){
        cout<<mxe<<endl;
        return;
    }
    if(even==false){
        cout<<mxo<<endl;
        return;
    }
    ans++;
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
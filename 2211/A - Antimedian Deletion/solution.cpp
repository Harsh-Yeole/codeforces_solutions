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
    if(n==1){
        cout<<1<<endl;
        return;
    }
    else{
        for(int i=0;i<n;i++){
            cout<<2<<" ";
        }
        cout<<endl;
    }
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
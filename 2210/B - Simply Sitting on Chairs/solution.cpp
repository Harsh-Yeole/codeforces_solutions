#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    v.push_back(0);
    for(int i=n;i>0;i--){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int ans=0;
    for(int i=n;i>0;i--){
        if(v[i]<=i)
        ans++;
    }
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
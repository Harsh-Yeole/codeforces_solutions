#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int mx=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            int cal=(v[i]^v[j]);
            mx=max(mx,cal);
        }
    }
    cout<<mx<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
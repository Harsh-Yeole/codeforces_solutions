#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int l=0,r=0;
    while(l<=r && r<n){
        if(v[l]==v[r]){
            if((r-l+1)==m){
                cout<<"NO"<<endl;
                return;
            }
            r++;
        }
        else
        l=r;
    }
    cout<<"YES"<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
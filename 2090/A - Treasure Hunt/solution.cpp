#include<bits/stdc++.h>
using namespace std;
void solve(){
    int x,y,a;
    cin>>x>>y>>a;
    int dif=(a%(x+y));
    if(dif<x){
        cout<<"NO"<<endl;
    }
    else
    cout<<"YES"<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
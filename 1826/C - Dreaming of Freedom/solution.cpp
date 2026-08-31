#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,m;
    cin>>n>>m;
    if(n==1 || m==1){
        cout<<"YES"<<endl;
        return;
    }
    if(m>=n){
        cout<<"NO"<<endl;
        return;
    }
    if(n%m==0){
        cout<<"NO"<<endl;
        return;
    }
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            int of=n/i;
            if(i<=m || of<=m){
                cout<<"NO"<<endl;
                return;
            }
        }
    }
    cout<<"YES"<<endl;
    return;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
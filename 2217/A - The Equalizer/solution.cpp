#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,k;
    cin>>n>>k;
    int sum1=0,sum=n*k;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        sum1+=x;
    }
    if(sum1%2){
        cout<<"YES"<<endl;
        return;
    }
    else{
        if(sum%2==0){
            cout<<"YES"<<endl;
            return;
        }
        else
        cout<<"NO"<<endl;
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    int ans=0;
    int one=0,two=0,zero=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==0)
        zero++;
        else if(x==2)
        two++;
        else
        one++;
    }
    ans+=zero;
    ans+=min(two,one);
    int mn=min(two,one);
    two=two-mn;
    one=one-mn;
    ans+=(two/3);
    ans+=(one/3);
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
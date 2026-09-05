#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int ans=0;
    for(int i=0;i<n;i+=k){
        int r=i;
        bool flag=false;
        while((r-i+1)<=k){
            if(s[r]=='0'){
                flag=true;
                break;
            }
            r++;
        }
        if(!flag)
            ans++;
    }
    cout<<ans<<endl;
    return;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
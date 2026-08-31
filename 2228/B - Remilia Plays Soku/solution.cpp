#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    int x1,x2,k;
    cin>>x1>>x2>>k;
    int s=(abs(x2-x1));
    int l=(n-(s));
    if(l<s)
    swap(l,s);
    if(k==0){
        cout<<s<<endl;
        return;
    }
    else{
        if(s==2 && l==2){
            cout<<s+k<<endl;
            return;
        }
        else if(s<=2 && l<=2){
            cout<<1<<endl;
            return;
        }
        else{
            int ans=s+k;
            cout<<ans<<endl;
            return;
        }
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
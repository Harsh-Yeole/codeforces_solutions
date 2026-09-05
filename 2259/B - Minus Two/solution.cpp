#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    int o=0,e1=0,e2=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x%2)
            o++;
        else{
            int q=x/2;
            if(q%2)
                e1++;
            else
                e2++;
        }
    }
    int ans=max(o,max(e1,e2));
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
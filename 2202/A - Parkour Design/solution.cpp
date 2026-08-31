#include<bits/stdc++.h>
using namespace std;
void solve(){
    int x,y;
    cin>>x>>y;
    int cal=0;
    if(y<0)
    cal+=(4*abs(y));
    if(y>0)
    cal+=(2*y);
    int dif=x-cal;
    if(dif<0){
        cout<<"NO"<<endl;
        return;
    }
    if(dif%3==0){
        cout<<"YES"<<endl;
        return;
    }
    cout<<"NO"<<endl;
    return;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
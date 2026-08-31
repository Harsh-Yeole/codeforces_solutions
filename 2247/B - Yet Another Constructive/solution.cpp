#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,k,m;
    cin>>n>>k>>m;
    if(m<k){
        cout<<"NO"<<endl;
        return;
    }
    else{
        vector<int>ans(n,1);
        int cal=m-((k-1)%m);
        ans[n-1]=cal;
        cout<<"YES"<<endl;
        for(auto &it:ans){
            cout<<it<<" ";
        }
        cout<<endl;
        return;
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
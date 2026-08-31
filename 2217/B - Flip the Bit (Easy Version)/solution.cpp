#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int pos;
    cin>>pos;
    pos--;
    int store=v[pos];
    int ans=0;
    int l=0,r=0;
    while(l<=r && r<pos){
        if(v[r]==v[l])
        r++;
        else{
            if(((v[l]+ans)%2)!=store)
            ans++;
            l=r;
        }
    }
    if((v[l]+ans)%2!=store)
            ans++;
    l=n-1,r=n-1;
    int temp=0;
    while(l<=r && l>pos){
        if(v[r]==v[l])
        l--;
        else{
            if((v[r]+temp)%2!=store)
            temp++;
            r=l;
        }
    }
    if((v[r]+temp)%2!=store)
            temp++;
    ans=max(ans,temp);
    if(ans%2)
    ans++;
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
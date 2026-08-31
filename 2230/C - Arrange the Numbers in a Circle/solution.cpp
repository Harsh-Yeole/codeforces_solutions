#include<bits/stdc++.h>
using namespace std;
#define int long long 
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    sort(v.begin(),v.end(),greater<int>());
    int ans=0,cnt=0,mx=0,total=0LL,handle=0LL;
    for(auto it:v){
        total+=(it*1LL);
        if(it>1){
            ans+=it;
            handle+=((it/2)-1);
        }
        else
        cnt++;
        mx=max(mx,it);
    }
    if(total<3){
        cout<<0<<endl;
        return;
    }
    if(mx==1)
    mx=0;
    int final=ans+min(cnt,handle);
    int cal=mx;
    cal+=min(mx/2,cnt);
    ans=max(final,cal);
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
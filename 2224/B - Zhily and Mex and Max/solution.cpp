#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>v,store;
    map<int,int>m;
    int mx=0LL;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(m.count(x)!=0)
        store.push_back(x);
        else{
            v.push_back(x);
            m[x]++;
        }
        mx=max(mx,x);
    }
    sort(v.begin(),v.end(),greater<int>());
    sort(v.begin()+1,v.end());
    for(auto it:store){
        v.push_back(it);
    }
    int ans=mx;
    int mex=0LL;
    if(mx==0)
    mex+=1LL;
    ans+=mex;
    for(int i=1LL;i<v.size();i++){
        if(v[i]==mex)
        mex+=1LL;
        if(mex==v[0])
        mex+=1LL;
        ans+=(mx+mex);
    }
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
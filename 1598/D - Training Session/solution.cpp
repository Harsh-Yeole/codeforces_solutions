#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    map<int,int>ma,mb;
    vector<int>a,b;
    for(int i=0;i<n;i++){
        int u,v;
        cin>>u>>v;
        ma[u]++;
        mb[v]++;
        a.push_back(u);
        b.push_back(v);
    }
    int ans=(n*1LL*(n-1)*(n-2))/6;
    for(int i=0;i<n;i++){
        ans-=((ma[a[i]]-1)*(mb[b[i]]-1));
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
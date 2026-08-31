#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    vector<vector<int>>m(n+1);
    map<int,int>mp;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        if(mp.count(x)==0)
        mp[x]=i;
        m[mp[x]].push_back(i);
    }
    int mx=1;
    pair<int,int>ans;
    ans={0,0};
    for(auto& it:mp){
        int l=0,r=1;
        //vector<int>temp=it.second;
        int store=1;
        while(r<m[it.second].size()){
            int cal=1-(m[it.second][r]-m[it.second][r-1]-1);
            store=store+cal;
            if(store>mx){
                mx=store;
                ans={m[it.second][l],m[it.second][r]};
            }
            if(store<=1){
                l=r;
                store=1;
            }
            r++;
        }
    }
    cout<<v[ans.first]<<" "<<ans.first+1<<" "<<ans.second+1<<endl;
    return;
}
int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
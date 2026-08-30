#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>v;
    map<int,int>mp;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        mp[x]++;
    }
    sort(v.begin(),v.end());
    int ans=n;
    for(int i=n-1;i>=0;i--){
        if(v[i]%2==0){
            int target=v[i]/2;
            int indx=lower_bound(v.begin(),v.end(),target)-v.begin();
            int cal=(n-indx)+mp[v[i]];
            ans=max(ans,cal);
        }
    }
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
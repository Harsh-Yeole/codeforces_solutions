#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    set<int>s;
    map<int,int>m;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        s.insert(x);
        m[x]++;
    }
    int ans=n;
    int sum=0;
    for(auto &it:m){
        int x=it.first;
        int cnt=it.second;
        ans=min(ans,max(sum,n-cnt-sum));
        sum+=cnt;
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
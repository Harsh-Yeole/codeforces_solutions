#include<bits/stdc++.h>
using namespace std;
#define int long long 
void solve(){
    int n;
    cin>>n;
    n=n*1LL;
    vector<int>v;
    for(int i=0;i<2*n;i++){
        int x;
        cin>>x;
        v.push_back(x*1LL);
    }
    sort(v.begin(),v.end(),greater<int>());
    int sum=0LL;
    for(int i=0;i<=n;i++){
        sum+=v[i];
    }
    for(int i=n+1;i<2*n;i++){
        sum-=v[i];
    }
    cout<<v[0]<<" "<<sum<<" ";
    int l=1,r=n+1;
    while(l<=n && r<v.size()){
        cout<<v[l]<<" "<<v[r]<<" ";
        l++;
        r++;
    }
    cout<<v[l]<<" "<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
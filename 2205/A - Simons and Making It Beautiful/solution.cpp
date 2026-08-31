#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    v.push_back(0);
    map<int,int>m;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        m[x]=i+1;
    }
    for(int i=n;i>0;i--){
        if(m[i]!=n-i+1){
            swap(v[n-i+1],v[m[i]]);
            break;
        }
    }
    for(int i=1;i<=n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>a;
    vector<pair<int,int>>b;
    map<int,int>m;
    for(int i=0;i<k;i++){
        int x;
        cin>>x;
        a.push_back(x);
        m[i+1]=x;
    }
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        b.push_back({x,i+1});
    }
    sort(b.rbegin(),b.rend());
    vector<int>ans;
    for(int i=0;i<n;i++){
        int level=b[i].first;
        int indx=b[i].second;
        while(level<=k){
            ans.push_back(indx);
            level++;
        }
    }
    cout<<ans.size()<<endl;
    for(auto it:ans){
        cout<<it<<" ";
    }
    cout<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
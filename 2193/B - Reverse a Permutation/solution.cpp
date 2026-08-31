#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    map<int,int>m;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        m[x]=i;
    }
    int i=0,store=-1;
    while(i<n){
        if(v[i]!=n-i){
            store=i;
            break;
        }
        i++;
    }
    int l=store,r=m[n-l];
    if(store!=-1){
        reverse(v.begin()+l,v.begin()+r+1);
    }
    for(auto it:v){
        cout<<it<<" ";
    }
    cout<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
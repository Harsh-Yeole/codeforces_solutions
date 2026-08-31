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
        m[x]=i;
    }
    for(int i=n;i>0;i--){
        if(v.size()==0)
        v.push_back(m[i]);
        else{
            bool flag=false;
            for(auto it:v){
                if(abs(it-m[i])==1)
                flag=true;
            }
            v.push_back(m[i]);
            if(!flag){
                cout<<"NO"<<endl;
                return;
            }
        }
    }
    cout<<"YES"<<endl;
    return;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) 
    solve();
}
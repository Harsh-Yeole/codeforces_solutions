#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    sort(v.rbegin(),v.rend());
    for(int i=2;i<v.size();i++){
        if(v[i]!=(v[i-2]%v[i-1])){
            cout<<-1<<endl;
            return;
        }
    }
    cout<<v[0]<<" "<<v[1]<<endl;
    return;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
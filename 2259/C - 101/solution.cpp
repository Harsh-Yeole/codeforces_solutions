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
    for(int i=0;i<n;i++){
        if(v[i]==1)
            break;
        else if(v[i]==0)
            continue;
        else {
            v[i]=1;
            break;
        }
    }
    for(int i=n-1;i>=0;i--){
        if(v[i]==1)
            break;
        else if(v[i]==0)
            continue;
        else{
            v[i]=1;
            break;
        }
    }
    for(int i=0;i<n;i++){
        if(v[i]==-1)
            v[i]=0;
        cout<<v[i]<<" ";
    }
    cout<<endl;
    return;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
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
    vector<int>visited(n,0);
    int mx=v[0],mxd=0;
    for(int i=1;i<n;i++){
        mx=max(mx,v[i]);
        if(v[i]<mx){
            mxd=max(mxd,mx-v[i]);
            visited[i]=1;
        }
    }
    for(int i=0;i<n;i++){
        if(visited[i]){
            v[i]+=mxd;
        }
    }
    for(int i=1;i<n;i++){
        if(v[i]<v[i-1]){
            if(visited[i]){
                cout<<"NO"<<endl;
                return;
            }
            else{
                v[i]+=mxd;
                visited[i]=1;
            }
        }
    }
    cout<<"YES"<<endl;
    return;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
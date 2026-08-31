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
    vector<int>two,three,store;
    for(auto it:v){
        if(it%6==0)
        cout<<it<<" ";
        else if(it%2==0)
        two.push_back(it);
        else if(it%3==0)
        three.push_back(it);
        else
        store.push_back(it);
    }
    for(auto it:two){
        cout<<it<<" ";
    }
    for(auto it:store){
        cout<<it<<" ";
    }
    for(auto it:three){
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
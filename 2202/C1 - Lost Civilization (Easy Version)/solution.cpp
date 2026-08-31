#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>v,parent;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        parent.push_back(i);
    }
    for(int i=1;i<n;i++){
        if(v[i]==v[i-1]+1)
        parent[i]=parent[i-1];
        else if(v[i]<=v[i-1] && v[parent[i-1]]<v[i])
        parent[i]=parent[i-1];
    }
    set<int>s;
    for(int i=0;i<n;i++){
        s.insert(parent[i]);
    }
    cout<<s.size()<<endl;
    
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
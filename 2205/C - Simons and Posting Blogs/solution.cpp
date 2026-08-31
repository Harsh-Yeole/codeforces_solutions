#include<bits/stdc++.h>
using namespace std;
#define int long long
 
void f(int n, vector<vector<int>>& v, map<int,int>& m, vector<int>& ans){
    vector<vector<int>> store;
 
    // Find first unused element from each row
    for(int i=0;i<n;i++){
        vector<int>temp;
        for(auto it : v[i]){
            if(m[it]==0){
                temp.push_back(it);
            }
        }
        if(temp.size()>0)
        store.push_back(temp);
    }
    if(store.size()==0) return;
    sort(store.begin(),store.end());
    for(auto it : store[0]){
        if(m[it]==0){
            ans.push_back(it);
            m[it]++;
        }
    }
}
void solve(){
    int n;
    cin>>n;
 
    vector<vector<int>> v(n);
 
    for(int i=0;i<n;i++){
        int l;
        cin>>l;
 
        vector<int> store;
        while(l--){
            int x;
            cin>>x;
            store.push_back(x);
        }
 
        reverse(store.begin(),store.end());
 
        map<int,int> local;
        for(auto it:store){
            if(local[it]==0){
                v[i].push_back(it);
                local[it]++;
            }
        }
    }
 
    vector<int> ans;
    map<int,int> m;
 
    for(int i=0;i<n;i++){
        f(n,v,m,ans);
    }
 
    for(auto it:ans){
        cout<<it<<" ";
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
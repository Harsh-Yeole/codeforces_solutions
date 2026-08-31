#include <bits/stdc++.h>
using namespace std;
#define int long long
#include <iostream>
using namespace std;
bool f(int n,string s,vector<vector<int>>&comp){
    int m=s.size();
    if(n!=m)
    return false;
    map<char,vector<int>>mp;
    for(int i=0;i<m;i++){
        char x=s[i];
        mp[x].push_back(i);
    }
    vector<vector<int>>temp;
    for(auto& it:mp){
        sort(it.second.begin(),it.second.end());
        temp.push_back(it.second);
    }
    sort(temp.begin(),temp.end());
    return temp==comp;
}
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    map<int,vector<int>>mp;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        mp[x].push_back(i);
    }
    vector<vector<int>>comp;
    for(auto& it:mp){
        sort(it.second.begin(),it.second.end());
        comp.push_back(it.second);
    }
    sort(comp.begin(),comp.end());
    int m;
    cin>>m;
    while(m--){
        string s;
        cin>>s;
        if(f(n,s,comp)){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
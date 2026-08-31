#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n,m,k;
    cin>>n>>m>>k;
    vector<int>ans;
    vector<vector<int>>v;
    int i=0,total=0;
    while(i<=m){
        vector<int>temp;
        int rem=min(k,(n-((i)*k)));
        for(int j=0;j<rem;j++){
            temp.push_back(j);
        }
        v.push_back(temp);
        total+=temp.size();
        i++;
    }
    if(total<n){
        while(total<n){
            i=0;
            while(i<=m && total<n){
                v[i].push_back(k);
                total++;
                i++;
            }
            k++;
        }
    }
    for(auto it:v){
        for(auto itr:it){
            ans.push_back(itr);
        }
    }
    for(auto it:ans){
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
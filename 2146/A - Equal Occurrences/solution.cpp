#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
 int n;
 cin>>n;
 vector<int>v;
 map<int,int>m;
 for(int i=0;i<n;i++){
    int x;
    cin>>x;
    m[x]++;
 }
 for(auto it:m){
    v.push_back(it.second);
 }
 sort(v.begin(),v.end(),greater<int>());
 int ans=0;
 for(int i=0;i<v.size();i++){
    int cal=(i+1)*(v[i]);
    ans=max(ans,cal);
 }
 cout<<ans<<endl;
} 
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
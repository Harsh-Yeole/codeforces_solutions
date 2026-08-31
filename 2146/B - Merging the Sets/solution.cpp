#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
 int n,M;
 cin>>n>>M;
 vector<vector<int>>v(n);
 map<int,int>m;
 for(int i=0;i<n;i++){
   int l;
   cin>>l;
   for(int j=0;j<l;j++){
      int x;
      cin>>x;
      v[i].push_back(x);
      m[x]++;
   }
 }
 if(m.size()<M){
   cout<<"NO"<<endl;
   return;
 }
 int ans=0;
 for(auto it:v){
   int cnt=0;
   for(auto itr:it){
      if(m[itr]>=2)
      cnt++;   
   }
   if(cnt==it.size()){
      ans++;
   }
 }
 if(ans<2)
 cout<<"NO"<<endl;
 else
 cout<<"YES"<<endl;
 return;
} 
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
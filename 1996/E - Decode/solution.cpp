#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
   string s;
   cin>>s;
   int n=s.size();
   int z=0,o=0;
   vector<vector<int>>v(2*n+1);
   v[n].push_back(-1);
   for(int i=0;i<n;i++){
    if(s[i]=='0')
    z++;
    else
    o++;
    int dif=o-z+n;
    v[dif].push_back(i);
   }
   int ans=0;
   for(int i=0;i<=2*n;i++){
    vector<int>pre,post;
    for(auto it:v[i]){
        pre.push_back(it+2);
    }
    int sum=0;
    for(int j=v[i].size()-1;v[i].size()>1 && j>=0;j--){
        sum+=(n-v[i][j]);
        post.push_back(sum);
    }
    reverse(post.begin(),post.end());
    for(int j=0;v[i].size()>1 && j<v[i].size()-1;j++){
        int cal=(pre[j]*post[j+1])%N;
        ans=(ans+cal)%N;
    }
   }
   cout<<ans<<endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
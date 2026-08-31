#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
   int n;
   cin>>n;
   vector<int>p;
   p.push_back(0);
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    p.push_back(x);
   }
   string s;
   cin>>s;
   map<int,int>m;
   for(int i=0;i<n;i++){
    m[p[i+1]]=s[i]-'0';
   }
   vector<int>visited(n+1,0),ans(n+1,0);
   for(int i=1;i<=n;i++){
    vector<int>temp;
    if(visited[i]==0){
        int j=i;
        int cnt=0;
        while(visited[j]==0){
            visited[j]=1;
            if(m[p[j]]==0)
            cnt++;
            temp.push_back(p[j]);
            j=p[j];
        }
        for(auto it:temp){
            ans[it]=cnt;
        }
    }
   }
   for(int i=1;i<=n;i++){
    cout<<ans[i]<<" ";
   }
   cout<<endl;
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
#include <bits/stdc++.h>
using namespace std;
#define int long long
 
int f(string t,map<string,vector<int>>&m,int x,int y){
    sort(t.begin(),t.end());
    if(m.find(t)==m.end()) return INT_MAX;
 
    int ans=INT_MAX;
    auto &vec = m[t];
 
    auto num = lower_bound(vec.begin(), vec.end(), x);
 
    if(num != vec.end()){
        int pos = *num;
        ans = min(ans, abs(x-pos) + abs(y-pos));
    }
    if(num != vec.begin()){
        num--;
        int pos = *num;
        ans = min(ans, abs(x-pos) + abs(y-pos));
    }
    return ans;
}
 
void solve() {
   int n,q;
   cin>>n>>q;
   map<string,vector<int>>m;
   vector<string>v;
   v.push_back("");
 
   for(int i=1;i<=n;i++){
        string s;
        cin>>s;
        sort(s.begin(),s.end());
        v.push_back(s);
        m[s].push_back(i);
   }
 
   for(auto& it:m){
        sort(it.second.begin(),it.second.end());
   }
 
   for(int i=0;i<q;i++){
        int x,y;
        cin>>x>>y;
 
        // fixed char → string conversion
        string a(1, v[x][0]);
        string b(1, v[x][1]);
        string c(1, v[y][0]);
        string d(1, v[y][1]);
 
        if(a==c || a==d){
            cout<<abs(x-y)<<endl;
            continue;
        }
        if(b==c || b==d){
            cout<<abs(x-y)<<endl;
            continue;
        }
 
        int ans=f(a+c,m,x,y); 
        ans=min(ans,f(a+d,m,x,y));
        ans=min(ans,f(b+c,m,x,y));
        ans=min(ans,f(b+d,m,x,y));
 
        if(ans==INT_MAX)
            ans=-1;
 
        cout<<ans<<endl;
   }
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
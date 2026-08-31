#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
   int n;
   cin>>n;
   vector<int>v;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    if(x!=0)
    v.push_back(x);
   }
   sort(v.begin(),v.end(),greater<int>());
   int cnt=n-1,ans=1;
   for(int i=0;i<v.size();i++){
    if(cnt>=(v[i]-1)){
        cnt-=(v[i]-1);
    }
    else if(cnt<(v[i]-1)){
        cout<<v.size()<<endl;
        return;
    }
   }
   int cal=v.size()-(cnt);
   ans=max(ans,cal);
   cout<<ans<<endl;
}   
int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin>>t;
    while(t--) solve();
}
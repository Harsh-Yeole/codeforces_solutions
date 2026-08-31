#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
   int n;
   cin>>n;
   vector<int>v(n+1,0);
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v[x]=i+1;
   }
   for(int i=1;i<=n;i++){
    int pos=v[i];
    bool flag=false;
    while(pos<=n && !flag){
        if(pos==i)
        flag=true;
        pos=pos*2;
    }
    while(pos>0 && !flag){
        if(pos==i)
        flag=true;
        pos=pos/2;
    }
    if(!flag){
        cout<<"NO"<<endl;
        return;
    }
   }
   cout<<"YES"<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
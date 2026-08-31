#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
   int n;
   cin>>n;
   string ans="";
   for(int i=0;i<n;i++)
   ans+='0';
   int prev=0,first=-1,val=0;
   for(int i=2;i<=n;i++){
    cout<<"? "<<1<<" "<<i<<endl;
    cout.flush();
    int r;
    cin>>r;
    if(r>prev){
        ans[i-1]='1';
        prev=r;
        if(first==-1){
            first=i-1;
            val=r;
        }
    }
    else{
        ans[i-1]='0';
    }
   }
   if(first==-1){
        cout<<"! IMPOSSIBLE"<<endl;
        cout.flush();
        return;
    }
   int r=first-1;
   while(val--){
    ans[r]='0';
    r--;
   }
   while(r>=0){
    ans[r]='1';
    r--;
   }
   cout<<"! "<<ans<<endl;
   cout.flush();
}
int32_t main() {
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
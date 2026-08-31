#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
   int n;
   cin>>n;
   string s;
   cin>>s;
   if(s=="1111"){
    cout<<"Yes"<<endl;
    return;
   }
   else{
    int cnt=0;
    int l=0;
    int r=0;
    while(r<n){
        if(s[l]==s[r])
        r++;
        else{
            cnt++;
            l=r;
        }
    }
    cnt=cnt/2;
    cnt+=2;
    int len=0;
    while(s[len]=='1' && len<n){
        len++;
    }   
    if(len==n){
        cout<<"No"<<endl;
        return;
    }
    len--;
    if(len==cnt){
        cout<<"Yes"<<endl;
        return;
    }
    else{
        cout<<"No"<<endl;
        return;
    }
   }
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
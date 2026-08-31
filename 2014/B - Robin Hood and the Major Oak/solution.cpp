#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
   int n,k;
   cin>>n>>k;
   if(n%2){
    int odd=(k+1)/2;
    if(odd%2){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
    }
    return;
   }
   else{
    int odd=k/2;
    if(odd%2){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
    }
   }
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
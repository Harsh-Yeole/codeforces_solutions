#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int mx=0,mn=0;
    for(int i=1;i<n-1;i++){
        if(s[i-1]=='1' && s[i+1]=='1'){
            s[i]='1';
        }
    }
    for(auto it:s){
        if(it=='1')
        mx++;
        else
        mn++;
    }
    int l=0,r=0;
    while(r<n){
        if(s[l]==s[r]){
            r++;
        }
        else{
            if(s[l]=='1'){
                if(r-l>2){
                mn+=((r-l-1)/2);
                }
            }
            l=r;
        }
    }
    if(s[l]=='1' && (r-l)>2)
    mn+=((r-l-1)/2);
    mn=n-mn;
    cout<<mn<<" "<<mx<<endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int l=0,r=n-1,i=0;
    string ans="";
    while(l<r){
        if(i%2){
            if(v[l]<v[r]){
                ans+="LR";
            }
            else{
                ans+="RL";
            }
        }
        else{
            if(v[l]>v[r]){
                ans+="LR";
            }
            else{
                ans+="RL";
            }
        }
        i++;
        r--;
        l++;
    }
    if(l==r){
        ans+="L";
    }
    cout<<ans<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    solve();
}
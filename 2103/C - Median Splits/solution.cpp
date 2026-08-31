#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,k;
    cin>>n>>k;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int cnt=0;
    int l=0;
    while(l<n){
        if(v[l]<=k)
        cnt++;
        if(cnt>=(l+2)/2){
            break;
        }
        l++;
    }
    int r=n-1;
    cnt=0;
    while(r>=0){
        if(v[r]<=k)
        cnt++;
        if(cnt>=(n-r+1)/2)
        break;
        r--;
    }
    if(l+1<r){
        cout<<"YES"<<endl;
        return;
    }
    cnt=0;
    for(int i=0;i<n-2;i++){
        if(v[i]<=k)
        cnt++;
        if(cnt>=(i+1+1)/2){
            int store=0;
            for(int j=i+1;j<n-1;j++){
                if(v[j]<=k)
                store++;
                if(store>=(j-i+1)/2){
                    cout<<"YES"<<endl;
                    return;
                }
            }
        }
    }
    cnt=0;
    reverse(v.begin(),v.end());
    for(int i=0;i<n-2;i++){
        if(v[i]<=k)
        cnt++;
        if(cnt>=(i+1+1)/2){
            int store=0;
            for(int j=i+1;j<n-1;j++){
                if(v[j]<=k)
                store++;
                if(store>=(j-i+1)/2){
                    cout<<"YES"<<endl;
                    return;
                }
            }
        }
    }
    cout<<"NO"<<endl;
    return;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
 
    return 0;
}
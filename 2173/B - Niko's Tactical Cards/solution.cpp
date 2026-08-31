#include <bits/stdc++.h>
using namespace std;
#define int long long
int dfs(int i,vector<int>&a,vector<int>&b,int k){
    
}
void solve() {
    int n;
    cin>>n;
    vector<int>a,b;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        b.push_back(x);
    }
    int mn=0,mx=0;
    for(int i=0;i<n;i++){
        int cal1=mn-a[i];
        int cal2=mx-a[i];
        int cal3=b[i]-mn;
        int cal4=b[i]-mx;
        mn=min(cal1,cal2);
        mn=min(mn,cal3);
        mn=min(mn,cal4);
        mx=max(cal1,cal2);
        mx=max(cal3,mx);
        mx=max(mx,cal4);
    }
    int ans=max(mn,mx);
    cout<<ans<<endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
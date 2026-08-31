#include <bits/stdc++.h>
using namespace std;
#define int long long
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
    vector<pair<int,int>>store,pre,post;
    int mn=INT_MAX,mx=INT_MIN;
    for(int i=0;i<n;i++){
        mn=min(mn,a[i]);
        mx=max(mx,a[i]);
        pre.push_back({mn,mx});
    }
    mn=INT_MAX;
    mx=INT_MIN;
    for(int i=n-1;i>=0;i--){
        mn=min(mn,b[i]);
        mx=max(mx,b[i]);
        post.push_back({mn,mx});
    }
    reverse(post.begin(),post.end());
    mn=INT_MAX;
    mx=INT_MIN;
    for(int i=0;i<n;i++){
        mn=min(pre[i].first,post[i].first);
        mx=max(pre[i].second,post[i].second);
        store.push_back({mn,mx});
    }
    sort(store.begin(),store.end());
    vector<int>vl,vr;
    for(auto it:store){
        vl.push_back(it.first);
        vr.push_back(it.second);
    }
    mn=INT_MAX;
    mx=INT_MIN;
    vector<int>rght;
    for(int i=n-1;i>=0;i--){
        mn=min(mn,vr[i]);
        rght.push_back(mn);
    }
    reverse(rght.begin(),rght.end());
    int ans=0;
    int prev=0;
    for(int i=0;i<n;i++){
        int cal=(vl[i]-prev)*(2*n-rght[i]+1);
        ans+=cal;
        prev=vl[i];
    }
    cout<<ans<<endl;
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
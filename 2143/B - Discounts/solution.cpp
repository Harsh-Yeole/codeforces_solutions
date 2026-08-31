#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,k;
    cin>>n>>k;
    vector<int>a,b;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
    for(int i=0;i<k;i++){
        int x;
        cin>>x;
        b.push_back(x);
    }
    sort(a.begin(),a.end(),greater<int>());
    sort(b.begin(),b.end());
    int ans=0;
    vector<int>pre;
    int sum=0;
    pre.push_back(0);
    for(int i=0;i<n;i++){
        sum+=a[i];
        pre.push_back(sum);
    }
    int l=0,r=0;
    for(int i=0;i<min(n,k) && r<n && l<n;i++){
        r+=b[i];
        if(r>n){
            break;
        }
        int cal=pre[r]-pre[l]-a[r-1];
        ans+=cal;
        l=r;
    }
    while(l<n){
        ans+=a[l];
        l++;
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
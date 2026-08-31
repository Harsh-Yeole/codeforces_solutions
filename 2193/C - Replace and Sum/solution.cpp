#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,q;
    cin>>n>>q;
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
    vector<pair<int,int>>querry;
    for(int i=0;i<q;i++){
        int x,y;
        cin>>x>>y;
        querry.push_back({x,y});
    }
    for(int i=0;i<n;i++){
        if(b[i]>a[i]){
            swap(a[i],b[i]);
        }
    }
    int mx=0;
    for(int i=n-1;i>=0;i--){
        mx=max(mx,a[i]);
        a[i]=mx;
    }
    int sum=0;
    vector<int>pre(n+1,0);
    for(int i=0;i<n;i++){
        sum+=a[i];
        pre[i+1]=sum;
    }
    for(int i=0;i<q;i++){
        int l=querry[i].first;
        int r=querry[i].second;
        int cal=pre[r]-pre[l-1];
        cout<<cal<<" ";
    }
    cout<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
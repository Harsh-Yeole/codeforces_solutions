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
    sort(a.begin(),a.end());
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=b[i];
        b[i]=sum;
    }
    int mx=0;
    for(int i=0;i<n;i++){
        int total=n-i;
        int indx=upper_bound(b.begin(),b.end(),total)-b.begin();
        int cal=a[i]*indx;
        mx=max(mx,cal);
    }
    cout<<mx<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}
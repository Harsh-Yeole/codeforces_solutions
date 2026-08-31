#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    int ans=0;
    for(int i=1;i<n-1;i+=2)    {
        if(v[i]<v[i-1]) {
            ans+=v[i-1]-v[i];
            v[i-1]=v[i];
        }
        if(v[i]<v[i+1]) {
            ans+=v[i+1]-v[i];
            v[i+1]=v[i];
        }
        if((v[i+1]+v[i-1])>v[i])    {
            int dif=v[i+1]+v[i-1]-v[i];
            v[i+1]-=dif;
            ans+=dif;
        }
    }
    if(n%2==0)  {
        if(v[n-1]<v[n-2])   
        ans+=v[n-2]-v[n-1];
    }
    cout<<ans<<endl;
    return;
}
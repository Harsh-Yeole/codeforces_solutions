#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n;
    cin>>n;
    vector<int>a,b;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        a.push_back(x);
    }
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        b.push_back(x);
    }
    int l=0,ans=0;
    while(l<(n-1))  {
        if(a[l]>b[l+1]) {
            ans+=a[l]-b[l+1];
        }
        l++;
    }
    ans+=a[n-1];
    cout<<ans<<endl;
}
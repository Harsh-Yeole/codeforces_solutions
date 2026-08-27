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
    return 0;
}
void solve()    {
    int n,k,x;
    cin>>n>>k>>x;
    vector<int>v;
    int sum=0;
    for(int i=0;i<n;i++)    {
        int q;
        cin>>q;
        sum+=q;
        v.push_back(sum);
    }
    int total=k*v[n-1];
    if(total<x) {
        cout<<0<<endl;
        return;
    }
    int find=(total-x)%(v[n-1]);
    auto it=upper_bound(v.begin(),v.end(),find);
    int cal=(x+v[n-1]-1)/v[n-1];
    int ans=(it-v.begin()+1)+((k-cal)*n);
    cout<<ans<<endl;
    return;
}
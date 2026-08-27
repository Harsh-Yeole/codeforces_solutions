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
    vector<int>v;
    int sum=0,mn=0;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        sum+=x;
        mn=min(mn,sum);
    }
    cout<<sum-(2*mn)<<endl;
}
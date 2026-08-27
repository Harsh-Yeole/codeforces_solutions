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
    vector<int>v(n,1);
    for(int i=1;i<n-1;i++)  {
        v[i]=i;
    }
    for(int i=0;i<n;i++)    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
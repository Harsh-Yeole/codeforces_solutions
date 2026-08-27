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
    int n,q;
    cin>>n>>q;
    vector<int>v,queries;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    for(int i=0;i<q;i++)    {
        int x;
        cin>>x;
        queries.push_back(x);
    }
    map<int,int>m;
    for(int i=0;i<n;i++)    {
        int cal=(i+1)*(n-1-i);
        m[cal]+=v[i+1]-v[i]-1;
        cal+=i;
        m[cal]++;
    }
    for(int i=0;i<q;i++)    {
        cout<<m[queries[i]]<<" ";
    }
    cout<<endl;
}
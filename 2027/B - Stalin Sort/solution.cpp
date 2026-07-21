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
    map<int,int>m;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        m[x]++;
    }
    int sum=0;
    for(auto it:m)  {
        sum+=it.second;
        m[it.first]=(n-sum);
    }
    int mn=INT_MAX;
    for(int i=0;i<n;i++)    {
        mn=min(mn,i+m[v[i]]);
    }
    cout<<mn<<endl;
}
#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
void queries(int ,vector<int>&,vector<int>&);
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n,m,q;
    cin>>n>>m>>q;
    vector<int>v,vreverse;;
    for(int i=0;i<m;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        vreverse.push_back(n-x+1);
    }
    sort(v.begin(),v.end());
    sort(vreverse.begin(),vreverse.end());
    while(q--)  {
        queries(n,v,vreverse);
    }
}
void queries(int n,vector<int>&v,vector<int>&vreverse)   {
    int q;
    cin>>q;
    int ans=n;
    auto path1=upper_bound(v.begin(),v.end(),q);
    auto path2=upper_bound(vreverse.begin(),vreverse.end(),n-q+1);
    if(path1==v.end())  {
        ans=(*path2)-1;
    }
    else if(path2==vreverse.end())  {
        ans=(*path1)-1;
    }
    else    {
        int dis1=((*path1)-q);
        int dis2=((*path2)-(n-q+1));
        ans=(dis1+dis2)/2;
    }
    cout<<ans<<endl;
}
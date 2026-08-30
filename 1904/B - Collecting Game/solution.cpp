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
    int n,sum=0;
    cin>>n;
    vector<pair<int,int>>v,prefixSum;
    vector<int>ans(n,0);
    for(int i=0;i<n;i++)   {
        int x;
        cin>>x;
        v.push_back({x,i});
    }
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++)    {
        sum+=(v[i].first);
        prefixSum.push_back({sum,v[i].second});
    }
    int r=n-2;
    ans[v[n-1].second]=n-1;
    while(r>=0) {
        if(prefixSum[r].first>=v[r+1].first)
        ans[v[r].second]=ans[v[r+1].second];
        else
        ans[v[r].second]=r;
        r--;
    }   
    for(auto it:ans)    {
        cout<<it<<" ";
    }
    cout<<endl;
}
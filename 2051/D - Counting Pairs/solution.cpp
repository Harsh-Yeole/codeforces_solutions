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
    int n,x,y;
    cin>>n>>x>>y;
    vector<int>v,store;
    map<int,int>m;
    int sum=0;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        m[x]++;
        v.push_back(x);
        store.push_back(x);
        sum+=x;
    }
    sort(store.begin(),store.end());
    int ans=0;int r=n-1,l=0;
    for(int i=0;i<n;i++)    {
        int low=sum-v[i]-y;
        int high=sum-v[i]-x;
        if(high>=store[n-1])
        r=n-1;
        else    {
         r=upper_bound(store.begin(),store.end(),high)-store.begin();
        r--;
        }
        if(low<store[0])    
        l=0;
        else    {
         l=lower_bound(store.begin(),store.end(),low)-store.begin();
        }
        if(r>=l)    {
        ans+=r-l+1;
        if(store[l]<=v[i] && store[r]>=v[i])
        ans--;
        }
    }
    cout<<ans/2<<endl;
    }
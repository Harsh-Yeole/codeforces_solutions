#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
bool check(int mid,int c,vector<int>&v) {
    int cal=0;
    for(int i=0;i<v.size();i++) {
        cal+=(1LL*v[i]+mid)*(1LL*v[i]+mid);
    }
    if(cal>=c)
    return true;
    return false;
}
int bs(int c,vector<int>&v) {
    int low=0,high=c/v.size();
    high=sqrt(high);
    while(low<=high)    {
        int mid=(low+high)/2;
        if(check(mid,c,v))
        high=mid-1;
        else
        low=mid+1;
    }
    return low;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n,c;
    cin>>n>>c;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    int ans=bs(c,v);
    cout<<ans/2<<endl;
    return;
}
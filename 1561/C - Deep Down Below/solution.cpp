#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
bool f(pair<int,int>a,pair<int,int>b)   {
    if(a.first>b.first)
    return false;
    else if(a.first<b.first)
    return true;
    else    {
        if(a.second<b.second)
        return true;
        else
        return false;
    }
}
bool check(vector<pair<int,int>>&v,int energy) {
    int prev=energy;
    for(auto it:v)  {
        int req=it.first;
        int inc=it.second;
        if(prev>=req)   
        prev+=inc;
        else    
        return false;
    }
    return true;
}
int bs(vector<pair<int,int>>&v) {
    int low=2,high=1e14;
    while(low<=high)    {
        int mid=(low+high)/2;
        if(check(v,mid))
        high=mid-1;
        else
        low=mid+1;
    }
    return low;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n;
    cin>>n;
    vector<pair<int,int>>v;
    while(n--)   {
        int k;
        cin>>k;
        int mx=INT_MIN;
        for(int i=0;i<k;i++)    {
            int x;
            cin>>x;
            mx=max(mx,(x+1-i));
        }
        v.push_back({mx,k});
    }
    sort(v.begin(),v.end(),f);
    int ans=bs(v);
    cout<<ans<<endl;
    return;
}
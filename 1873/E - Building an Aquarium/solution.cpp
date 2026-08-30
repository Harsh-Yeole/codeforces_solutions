#include<bits/stdc++.h>
using namespace std;
#define int long long  
bool check(int mid,int x,vector<int>&v) {
    int height=0;
    for(auto it:v)  {
        if(it<mid)
        height+=(mid-it);
    }
    if(height>x)
    return false;
    return true;
}
void solve();
int32_t main()  { 
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n,x;
    cin>>n>>x;
    vector<int>v;
    for(int i=0;i<n;i++)    {
       int a;
       cin>>a;
       v.push_back(a);
    }
    int low=0,high=(*max_element(v.begin(),v.end()))+1e9;
    while(low<=high)    {
        int mid=(low+high)/2;
        if(check(mid,x,v))
        low=mid+1;
        else
        high=mid-1;
    }
    cout<<high<<endl;
    return;
}
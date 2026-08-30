#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int M=1e9+7;
int hb(vector<pair<int,int>>&v,int target)    {
    int low=0,high=v.size()-1;
    while(low<=high)    {
        int mid=(low+high)/2;
        if((v[mid].first)>target)
        high=mid-1;
        else
        low=mid+1;
    }
    if(low<v.size())
    return v[low].second;
    else
    return v.size();
}
int32_t main()  {
    ios::sync_with_stdio(false); // Turn off sync between C and C++ streams
    cin.tie(nullptr);            // Untie cin from cout
    cout.tie(nullptr);           // Untie cout from cin (optional)
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n;
    cin>>n;
    vector<int>x;
    for(int i=0;i<n;i++)    {
        int X;
        cin>>X;
        x.push_back(X);
    }
    for(int i=0;i<n;i++)    {
        int Y;
        cin>>Y;
        x[i]=(Y-x[i]);
    }
    sort(x.begin(),x.end());
    int l=0,r=n-1,ans=0;
    while(l<r && r>=0)  {
        if(x[l]+x[r]>=0) {
            ans++;
            l++;
            r--;
        }
        else if(x[l]+x[r]<0) 
        l++;   
    }
    cout<<ans<<endl;
}
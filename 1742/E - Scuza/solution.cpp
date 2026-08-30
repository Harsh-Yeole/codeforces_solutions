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
    int n,q,sum=0;
    cin>>n>>q;
    vector<pair<int,int>>v;
    vector<int>k,prefixArray,ans;
    prefixArray.push_back(0);
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        sum+=x;
        v.push_back({x,i});
        prefixArray.push_back(sum);
    }
    sort(v.begin(),v.end());
    int mn=INT_MAX;
    for(int i=n-1;i>=0;i--) {
        mn=min(mn,v[i].second);
        v[i].second=mn;
    }
    for(int i=0;i<q;i++)    {
        int x;
        cin>>x;
        k.push_back(x);
        int indx=hb(v,x);
        ans.push_back(prefixArray[indx]);
    }
    for(auto it:ans)    {
        cout<<it<<" ";
    }
    cout<<endl;
}
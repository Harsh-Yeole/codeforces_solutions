#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
int s(int n,vector<vector<int>>&v)    {
    int l,k;
    cin>>l>>k;
    int low=l,high=n;
    while(low<=high)    {
        int mid=(low+high)/2;
        int val=0;
        for(int i=0;i<32;i++)   {
            if((v[mid][i]-v[l-1][i])==0)    {
                val+=(1LL<<i);
            }
        }
        if(val>=k)
        low=mid+1;
        else
        high=mid-1;
    }
    if(high<l)
    return -1;
    return high;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
   int n;
   cin>>n;
   vector<vector<int>>a;
   vector<int>store(32,0);
   a.push_back(store);
   for(int i=1;i<=n;i++) {
    int x;
    cin>>x;
    int ind=0;
    for(int j=0;j<32;j++)   {
        if((x%2)==0)
        store[j]++;
        x=x>>1;
    }
    a.push_back(store);
   }
   int q;
   cin>>q;
   while(q--)   {
    cout<<s(n,a)<<" ";
   }
   cout<<endl;
}
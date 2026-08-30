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
    vector<int>v,preSum;
    preSum.push_back(0);
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        sum+=x;
        preSum.push_back(sum);
    }
    int ans=INT_MIN;
    for(int k=1;k<=n;k++)    {
        if(n%k==0)  {
            int l=0,r=k;
            int mx=INT_MIN,mn=1e15;
            while(l<=r && r<=n)  {
                int cal=preSum[r]-preSum[l];
                mn=min(mn,cal);
                mx=max(mx,cal);
                l=r;
                r+=k;
            }
            ans=max(ans,(mx-mn));
        } 
    }
    cout<<ans<<endl;
    return;
}
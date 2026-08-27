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
    int n,m;
    cin>>n>>m;
    int ans=0;
    vector<int>prefix_sum;
    for(int i=0;i<n;i++)    {
        int sum=0;
        int sum_prefix_sum=0;
        for(int j=0;j<m;j++)    {
            int x;
            cin>>x;
            sum+=x;
            sum_prefix_sum+=sum;
        }
        ans+=sum_prefix_sum;
        prefix_sum.push_back(sum); 
    }
    sort(prefix_sum.begin(),prefix_sum.end());
    while(n--)  {
        int cal=(m*n*prefix_sum[n]);
        ans+=cal;
    }
    cout<<ans<<endl;
}
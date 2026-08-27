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
    int n;
    cin>>n;
    vector<vector<int>>matrix;
    for(int i=0;i<n;i++)    {
        vector<int>store;
        for(int j=0;j<n;j++)    {
            int x;
            cin>>x;
            store.push_back(x);
        }
        matrix.push_back(store);
    }
    vector<int>ones;
    for(int i=0;i<n;i++)    {
        int cnt=0;
        for(int j=n-1;j>=0;j--) {
            if(matrix[i][j]==1) {
                cnt++;
            }
            else    {
                break;
            }
        }
        ones.push_back(cnt);
    }
    sort(ones.begin(),ones.end());
    int ans=0;
    for(auto it:ones)   {
        if(it>=ans) {
            ans++;
        }
    }
    cout<<ans<<endl;
}
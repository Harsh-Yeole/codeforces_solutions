#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n;
    cin>>n;
    vector<int>v,pre;
    int sum=0;
    v.push_back(0);
    pre.push_back(0);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        sum+=x;
        v.push_back(x);
        pre.push_back(sum);
    }
    int mx=0;
    int store=0;
    for(int i=1;i<=n;i++){
        int gain=(i*i)-pre[i]+i;
        int cal=pre[i-1]-(i*i)+i;
        mx=max(mx,cal);
        store=max(store,gain+mx);
    }
    sum=max(sum,sum+store);
    cout<<sum<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
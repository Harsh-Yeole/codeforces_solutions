#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int parity(int n) {
    return abs(n)%2;
}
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
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    int mxSum=INT_MIN,prev=0;
    for(int i=0;i<n;i++)    {
        if(parity(v[i])!=parity(prev))  
            sum+=v[i];
        else
            sum=v[i];
            mxSum=max(mxSum,sum);
        if(sum<0)
            sum=0;
        prev=v[i];
    }
    cout<<mxSum<<endl;
    return;
}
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
    int n,q;
    cin>>n>>q;
    vector<int>a,x;
    for(int i=0;i<n;i++)    {
        int X;
        cin>>X;
        a.push_back(X);
    }
    for(int i=0;i<q;i++)    {
        int X;
        cin>>X;
        x.push_back(X);
    }
    int prev=31;
    for(int i=0;i<q;i++)    {
        if(x[i]>=prev)
        continue;
        int cal=pow(2,x[i]);
        for(int j=0;j<n;j++)    {
            if(a[j]%cal==0)
            a[j]+=(cal/2);
        }
        prev=x[i];
    }
    for(auto it:a)
    cout<<it<<" ";
    cout<<endl;
}
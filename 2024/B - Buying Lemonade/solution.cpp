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
    int n,k;
    cin>>n>>k;
    map<int,int>m;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        m[x]++;
    }
    int cnt=0,prev=0,extra=0;
    for(auto it:m)  {
        cnt+=((it.first-prev)*(n-extra));
        if(cnt>=k)  {
            cout<<k+extra<<endl;
            return;
        }
        prev=it.first;
        extra+=it.second;
    }
}
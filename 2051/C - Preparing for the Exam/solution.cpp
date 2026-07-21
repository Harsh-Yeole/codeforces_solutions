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
    int n,m,k;
    cin>>n>>m>>k;
    vector<int>value_m,value_k;
    for(int i=0;i<m;i++)    {
        int x;
        cin>>x;
        value_m.push_back(x);
    }
    for(int i=0;i<k;i++)    {
        int x;
        cin>>x;
        value_k.push_back(x);
    }
    string ans="";
    if(k<n-1)   {
        while(m--)  {
            ans+='0';
        }
        cout<<ans<<endl;
    }
    else if(k==n)   {
        while(m--)  {
            ans+='1';
        }
        cout<<ans<<endl;
    }
    else    {
        int sum=0;
        for(int i=0;i<k;i++)    {
            sum+=value_k[i];
        }
        int required=((n*(n+1))/2)-sum;
        for(auto index:value_m) {
            if(index==required)  {
                ans+='1';
            }
            else
                ans+='0';
        }
        cout<<ans<<endl;
    }
}
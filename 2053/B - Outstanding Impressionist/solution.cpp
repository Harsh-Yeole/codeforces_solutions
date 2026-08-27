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
    vector<pair<int,int>>v;
    map<pair<int,int>,int>mp;
    vector<int>store(2*n+1,0);
    for(int i=0;i<n;i++)    {
        int l,r;
        cin>>l>>r;
        v.push_back({l,r});
        if(l==r)    {
            store[l]=1;
            mp[{l,r}]++;
        }
    }
    for(int i=1;i<store.size();i++)    {
        store[i]+=store[i-1];
    }
    string ans="";
    for(auto it:v)  {
        int r=it.second,l=it.first;
        if(l==r)    {
            if(mp[{l,r}]>1)
            ans+='0';
            else
            ans+='1';
        }
        else    {
        int cal=store[r]-store[l-1];
        if((cal)==r-l+1)    
        ans+='0';
        else
        ans+='1';
        }
    }
    cout<<ans<<endl;
}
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
    vector<int>v;
    bool flag=true;
    int mn=INT_MAX,store=-1;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
       int l=2*i;
       int r=2*(n-1-i);
       if(x<=l || x<=r)
       flag=false;
    }
    if(flag==false)
    cout<<"NO"<<endl;
    else
    cout<<"YES"<<endl;
}
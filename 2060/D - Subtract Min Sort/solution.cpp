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
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    if(v[1]<v[0])   {
        cout<<"NO"<<endl;
        return;
    }
    for(int i=0;i<n-1;i++)    {
       if(v[i]<=v[i+1]) {
        v[i+1]=v[i+1]-v[i];
        v[i]=0;
       }
       else {
        cout<<"NO"<<endl;
        return;
       }
    }
    cout<<"YES"<<endl;
}
#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    if(v[n-1]==-1)
        v[n-1]=v[0];
    if(v[0]==-1)
        v[0]=v[n-1];
    if(v[n-1]==-1 && v[0]==-1){
        v[n-1]=0;
        v[0]=0;
    }
    cout<<abs(v[n-1]-v[0])<<endl;
    for(int i=0;i<n;i++){
        if(v[i]==-1)
        cout<<0<<" ";
        else
        cout<<v[i]<<" ";
    }
    cout<<endl;
 
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
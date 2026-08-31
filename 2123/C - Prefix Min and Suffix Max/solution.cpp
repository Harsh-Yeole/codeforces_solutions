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
    string ans(n,'0');
    vector<int>largest(n,0),smallest(n,0);
    int sm=INT_MAX,larg=INT_MIN;
    for(int i=0;i<n;i++){
        if(v[i]<sm){
            sm=v[i];
        }
        smallest[i]=sm;
    }
    for(int i=n-1;i>=0;i--){
        if(v[i]>larg){
            larg=v[i];
        }
        largest[i]=larg;
    }
    for(int i=0;i<n-1;i++){
        if(v[i]==smallest[i])
        ans[i]='1';
    }
    for(int i=n-1;i>0;i--){
        if(v[i]==largest[i])
        ans[i]='1';
    }
    cout<<ans<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
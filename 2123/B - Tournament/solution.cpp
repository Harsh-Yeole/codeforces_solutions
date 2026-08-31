#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n,j,k;
    cin>>n>>j>>k;
    int store=0;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x>store)
        store=x;
        v.push_back(x);
    }
    if(k>1){
        cout<<"YES"<<endl;
    }
    else{
        if(store==v[j-1])
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
    return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
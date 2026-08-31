#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n,s;
    cin>>n>>s;
    int mn=INT_MAX,mx=INT_MIN;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        mn=min(mn,x);
        mx=max(mx,x);
    }
    if(s<=mn){
        cout<<mx-s<<endl;
    }
    else if(s>=mx){
        cout<<s-mn<<endl;
    }
    else{
        cout<<min(mx-s,s-mn)+mx-mn<<endl;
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
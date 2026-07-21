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
    int n,m;
    cin>>n>>m;
    int sum=0,cnt=0;
    while(n--)  {
        string s;
        cin>>s;
        sum+=s.length();
        if(sum<=m)
        cnt++;
    }
    cout<<cnt<<endl;
}
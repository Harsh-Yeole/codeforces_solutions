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
    string s;
    cin>>s;
    int cnt=0;
    for(int i=0;i<n-1;i++)  {
        if(s[i]=='1' && s[i+1]=='0')
        cnt+=2;
    }
    if(s[n-1]=='1')
    cnt++;
    cout<<cnt<<endl;
}
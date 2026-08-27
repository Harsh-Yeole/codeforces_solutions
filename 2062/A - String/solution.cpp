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
    string s;
    cin>>s;
    int cnt=0;
    for(int i=0;i<s.size();i++)    {
        if(s[i]=='1')
        cnt++;
    }
    cout<<cnt<<endl;
}
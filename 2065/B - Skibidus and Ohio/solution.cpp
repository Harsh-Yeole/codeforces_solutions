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
   int n=s.length();
    map<char,int>m;
    for(int i=0;i<n-1;i++)    {
        if(s[i]==s[i+1])    {
                cout<<1<<endl;
                return;
        }
    }
    cout<<s.length()<<endl;
}
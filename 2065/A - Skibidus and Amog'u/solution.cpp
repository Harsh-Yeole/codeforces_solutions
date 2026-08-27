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
  s.pop_back();
  s.pop_back();
  s.push_back('i');
  cout<<s<<endl;
}
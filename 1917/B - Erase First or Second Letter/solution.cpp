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
 set<char>st;
 int ans=0;
 for(int i=0;i<s.size();i++)  {
  st.insert(s[i]);
  ans+=st.size();
 }
 cout<<ans<<endl;
}
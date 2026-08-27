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
  int cnt_0=0,cnt_1=0;
  for(auto it:s)  {
    if(it=='-')
      cnt_0++;
    else
      cnt_1++;
  }
  int p1=(cnt_0/2);
  int p2=cnt_0-p1;
  int ans=p1*p2*cnt_1;
  cout<<ans<<endl;
}
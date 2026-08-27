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
  vector<vector<int>>v(n+2,vector<int>(m+2,-1));
  set<int>s,s2;
  for(int i=1;i<=n;i++)  {
    for(int j=1;j<=m;j++)  {
      int x;
      cin>>x;
      v[i][j]=x;
      s.insert(x);
    }
  }
  int cnt=0,cal;
  for(int i=1;i<=n;i++)  {
    for(int j=1;j<=m;j++)  {
      if(v[i][j]==v[i+1][j] || v[i][j]==v[i][j+1] || v[i][j]==v[i-1][j] || v[i][j]==v[i][j-1])  {
        s2.insert(v[i][j]);
      }
  }
  }
  if(s.size()==1) {
    cout<<0<<endl;
    return;
  }
  cnt=s2.size();
  cal=s.size()-cnt;
  vector<int>store;
  if(cnt>0)
  cnt--;
  else
  cal--;
  int ans=cal+(2*cnt);
  cout<<ans<<endl;
}
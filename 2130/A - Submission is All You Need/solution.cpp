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
  int sum=0;
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    if(x==0)
    sum+=1;
    else
    sum+=x;
  }
  cout<<sum<<endl;
  return;
}
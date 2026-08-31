#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve()    {
  int n;
  cin>>n;
  vector<int>a,prefix,even,odd;
  prefix.push_back(0);
  int cnt=0,ans=0;
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    a.push_back(x);
    if(x<0)
    cnt++;
    prefix.push_back(cnt);
    if(cnt%2==0)
    even.push_back(i);
    else
    odd.push_back(i);
  }
  for(int i=0;i<n;i++)  {
      int search=1+prefix[i];
      if(search%2)
      ans+=odd.size()-(upper_bound(odd.begin(),odd.end(),i)-odd.begin());
      else
      ans+=even.size()-(upper_bound(even.begin(),even.end(),i)-even.begin());
  }
  ans+=cnt;
  int total=(n*(n+1))/2;
  cout<<ans<<" "<<total-ans<<endl;
}
int32_t main(){
    int t;
    t=1;
    while(t--){
      solve();
    }
}
#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
  int N,m;
  cin>>N>>m;
  vector<int>v;
  for(int i=0;i<m;i++)  {
    int x;
    cin>>x;
    v.push_back(x);
  }
  sort(v.begin(),v.end());
  int l=0,r=v.size()-1;
  bool flag=true;
  if(N%2==0)
  flag=false;
  int n=N/2;
  while(n--) {
    for(int i=0;i<3;i++)  {
      cout<<v[l]<<" "<<v[r]<<" ";
    }
    cout<<endl;
    for(int i=0;i<3;i++)  {
      cout<<v[r]<<" "<<v[l]<<" ";
    }
    cout<<endl;
    l++;
    r--;
  }
  if(flag)  {
    for(int i=0;i<3;i++)  {
      cout<<v[l]<<" "<<v[r]<<" ";
    }
    cout<<endl;
  }
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
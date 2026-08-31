#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
  int n;
  cin>>n;
  vector<int>v;
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    v.push_back(x);
  }
  vector<pair<int,int>>back,obstacle;
  back.push_back({0,0});
  int hl=0,hr=0;
  for(int i=0;i<n;i++)  {
    int l,r;
    cin>>l>>r;
    obstacle.push_back({l,r});
  }
  for(int i=0;i<n;i++)  {
    int l=obstacle[i].first;
    int r=obstacle[i].second;
    if(v[i]==1) {
      hl++;
      hr++;
    }
    if(v[i]==-1)
    hr++;
    hl=max(hl,l);
    hr=min(hr,r);
    if(hl>hr) {
      cout<<-1<<endl;
      return;
    }
    back.push_back({hl,hr});
  }
  int h=back[n].second;
  for(int i=n;i>0;i--) {
    if(v[i-1]==1)
    h--;
    if(v[i-1]==-1)  {
      if(back[i-1].second<h)  {
        v[i-1]=1;
        h--;
      }
      else
      v[i-1]=0;
    }
  }
  for(auto it:v)  {
    cout<<it<<" ";
  }
  cout<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
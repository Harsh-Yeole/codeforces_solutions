#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
  int n;
  cin>>n;
  vector<int>v,a(n);
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    v.push_back(x);
  }
  a[0]=1;
  int num=2;
  for(int i=1;i<n;i++)  {
    int dif=v[i]-v[i-1];
    if(dif==i+1)  {
      a[i]=num;
      num++;
    }
    else  {
      a[i]=a[i-dif];
    }
  }
  for(auto it:a){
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
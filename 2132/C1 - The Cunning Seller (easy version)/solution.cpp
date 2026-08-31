#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
  int n;
  cin>>n;
  int cnt=0;
  int ans=0;
  while(n>=3){
    int store=n;
    cnt=0;
    while(n>0){
      n=n/3;
      cnt++;
    }
    cnt--;
    int val=pow(3,cnt+1)+(cnt)*pow(3,cnt-1);
    cnt=pow(3,cnt);
    int rem=store%cnt;
    int q=store/cnt;
    ans+=q*val;
    n=rem;
  }
  ans+=3*n;
  cout<<ans<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
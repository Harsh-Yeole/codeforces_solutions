#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n;
  cin>>n;
  int l=1,r=n;
  int ansl=n,ansr=1,dif=n;
  cout<<1<<" "<<1<<" "<<n<<endl;
  cout<<flush;
  int s1;
  cin>>s1;
  cout<<2<<" "<<1<<" "<<n<<endl;
  cout<<flush;
  int s2;
  cin>>s2;
  int req=s2-s1;
  while(l<=r){
    int mid=(l+r)/2;
    cout<<1<<" "<<1<<" "<<mid<<endl;
    cout<<flush;
    int n1;
    cin>>n1;
    cout<<2<<" "<<1<<" "<<mid<<endl;
    cout<<flush;
    int n2;
    cin>>n2;
    if(n2-n1>0)
    r=mid-1;
    else 
    l=mid+1;
  }
  cout<<"! "<<l<<" "<<l+req-1<<endl;
  cout<<flush;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
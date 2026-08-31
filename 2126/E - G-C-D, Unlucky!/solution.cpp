#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
  int n;
  cin>>n;
  vector<int>a,b,v;
  for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    a.push_back(x);
  }
  for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    b.push_back(x);
  }
  if(a[0]<b[0] && a[n-1]>b[n-1] && a[0]!=b[n-1]){
    cout<<"NO"<<endl;
    return;
  }
  for(int i=0;i<n;i++){
    int cal=(a[i]*b[i]);
    cal=cal/(__gcd(a[i],b[i]));
    v.push_back(cal);
  }
  int gcd=v[0];
  for(int i=0;i<n;i++)  {
    gcd=__gcd(gcd,v[i]);
    if(gcd!=a[i])   {
        cout<<"NO"<<endl;
        return;
    }
  }
  gcd=v[n-1];
  for(int i=n-1;i>=0;i--){
    gcd=__gcd(gcd,v[i]);
    if(gcd!=b[i])   {
        cout<<"NO"<<endl;
        return;
    }
  }
  cout<<"YES"<<endl;
  return;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
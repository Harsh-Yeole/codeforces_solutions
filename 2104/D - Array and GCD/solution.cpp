#include <bits/stdc++.h>
using namespace std;
#define int long long 
#define double float
void solve(vector<int>&primes) {
  int n;
  cin>>n;
  vector<int>v;
  int sum=0,sump=0;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
  }
  sort(v.begin(),v.end(),greater<int>());
  int store=0;
  bool flag=false;
  for(int i=0;i<n;i++){
    sum+=v[i];
    sump+=primes[i];
    store=i;
    if(sump>sum)  {
      flag=true;
      break;
    }
  }
  if(!flag)
  store=n;
  cout<<n-store<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    int N=6e6;
    vector<int>check(6e6,1),primes;
    for(int i=2;i<=N;i++) {
      if(check[i]==0)
      continue;
      primes.push_back(i);
      for(int j=i;j<=N;j+=i){
        check[j]=0;
      }
    }
    while (t--) {
        solve(primes);
    }
    return 0;
}
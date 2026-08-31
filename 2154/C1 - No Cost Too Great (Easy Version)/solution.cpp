#include <bits/stdc++.h>
using namespace std;
#define int long long 
bool prime_factorization2(int n,set<int>&s){
  int cnt=0;
  if(n%2==0 &&s.find(2)!=s.end())
  return true;
  while(n%2==0){
    s.insert(2);
    n=n/2;
  }
  for(int i=3;i*i<=n;i++){
    if(n%i==0 && s.find(i)!=s.end())
    return true;
    while(n%i==0){
      s.insert(i);
      n=n/i;
    }
  }
  if(n>2){
    if(s.find(n)!=s.end())
    return true;
    s.insert(n);
  }
  return false;
}
bool prime_factorization(int n,set<int>&s){
  while(n%2==0){
    if(s.find(2)!=s.end())
    return true;
    n=n/2;
  }
  for(int i=3;i*i<=n;i++){
    while(n%i==0){
      if(s.find(i)!=s.end())
      return true;
      n=n/i;
    }
  }
  if(n>2){
    if(s.find(n)!=s.end())
    return true;
  }
  return false;
}
void solve() {
  int n;
  cin>>n;
  vector<int>a,b;
  int odd=0,even=0;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    a.push_back(x);
    if(x%2)
    odd++;
    else
    even++;
  }
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    b.push_back(x);
  }
  set<int>s;
  int ans=INT_MAX;
  for(int i=0;i<n;i++){
    bool flag=prime_factorization(a[i]+1,s);
    if(flag){
     ans=min(ans,1LL);
    }
    flag=prime_factorization2(a[i],s);
    if(flag){
      cout<<0<<endl;
      return;
    }
  }
  reverse(a.begin(),a.end());
  s.clear();
  for(int i=0;i<n;i++){
    bool flag=prime_factorization(a[i]+1,s);
    if(flag){
     ans=min(ans,1LL);
    }
    flag=prime_factorization2(a[i],s);
    if(flag){
      cout<<0<<endl;
      return;
    }
  }
  if(even>0 && odd>0)
  ans=min(ans,1LL);
  ans=min(2LL,ans);
  cout<<ans<<endl;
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
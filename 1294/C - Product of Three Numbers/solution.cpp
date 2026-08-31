#include <bits/stdc++.h>
using namespace std;
#define int long long
int power(int a,int b){
  int preod=1;
  for(int i=1;i<=b;i++){
    preod=preod*a;
  }
  return preod;
}
void solve() {
  int n;
  cin>>n;
  map<int,int>m;
  while(n%2==0){
    m[2]++;
    n=n/2;
  }
  for(int i=3;i*i<=n;i++){
    while(n%i==0){
      m[i]++;
      n=n/i;
    }
  }
  if(n>2)
  m[n]++;
  if(m.size()<3){
    int sum=0;
    for(auto it:m){
      sum+=it.second;
    }
    if(m.size()==2){
      if(sum<4){
        cout<<"NO"<<endl;
        return;
      }
      else{
        auto itr=m.begin();
        auto it=next(m.begin());
        int a=itr->first;
        int b=it->first;
        int c=power(a,itr->second-1)*power(b,it->second-1);
        cout<<"YES"<<endl;
        cout<<a<<" "<<b<<" "<<c<<endl; 
        return;
      }
    }
    if(m.size()==1){
      if(sum<6){
        cout<<"NO"<<endl;
        return;
      }
      else  {
        auto it=m.begin();
        int a=it->first;
        int b=power(a,2);
        int c=power(a,it->second-3);
        cout<<"YES"<<endl;
        cout<<a<<" "<<b<<" "<<c<<endl;
        return;
      }
    }
  }
  cout<<"YES"<<endl;
  int cnt=0;
  int a,b,c=1;
  for(auto it:m){
    //cout<<it.first<<" "<<it.second<<endl;
    if(cnt==0){
      a=power(it.first,it.second);
    }
    else if(cnt==1){
      b=power(it.first,it.second);
    } 
    else if(cnt>1){
      c=c*power(it.first,it.second);
    }
    cnt++;
  }
  cout<<a<<" "<<b<<" "<<c;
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
#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
  int n;
  cin>>n;
  vector<int>a,b;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    a.push_back(x);
  }
  for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    b.push_back(x);
  }
  map<int,int>m,i_b;
  int c=0;
  for(int i=0;i<n;i++){
      m[b[i]]=a[i];
      i_b[b[i]]=i;
  }
  int store=-1;
  for(auto it:m){
    if(m[it.second]!=it.first){
      cout<<-1<<endl;
      return;
    }
    if(it.first==it.second){
      c++;
      store=i_b[it.first];
      if(c>1){
        cout<<-1<<endl;
        return;
      }
    }
  }
  int cnt=0;
  vector<pair<int,int>>ans;
  if(store!=-1 && store!=n/2){
    ans.push_back({store+1,n/2+1});
    cnt++;
    int store1=store;
    int store2=n/2;
    swap(b[store],b[n/2]);
    i_b[b[n/2]]=store2;
    i_b[b[store1]]=store1;
  }
  for(int i=n-1;i>=0;i--)  {
    if(i_b[m[b[i]]]!=n-1-i){
      ans.push_back({i_b[m[b[i]]]+1,n-i});
      cnt++;
      int store1=i_b[m[b[i]]];
      int store2=n-1-i;
      swap(b[i_b[m[b[i]]]],b[n-1-i]);
      i_b[b[n-1-i]]=store2;
      i_b[b[store1]]=store1;
    }
  }
  cout<<cnt<<endl;
  for(auto it:ans){
    cout<<it.first<<" "<<it.second<<endl;
  }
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
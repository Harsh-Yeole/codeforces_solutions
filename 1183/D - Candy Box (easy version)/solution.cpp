#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve()    {
  int n;
  cin>>n;
  vector<int>v;
  map<int,int>m;
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    m[x]++;
  }
  for(auto it:m)  {
    v.push_back(it.second);
  }
  sort(v.begin(),v.end(),greater<int>());
  n=v.size()-1;
  int ANS=v[0],check=v[0];
  for(int i=1;i<v.size();i++) {
    if(v[i]>=v[i-1])  {
      int cal=v[i-1]-1;
      v[i]=max(0LL,cal);
    }
    ANS+=v[i];
  }
  cout<<ANS<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
      solve();
    }
}
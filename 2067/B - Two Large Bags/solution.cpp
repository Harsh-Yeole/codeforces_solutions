#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
  int n;
  cin>>n;
  set<int>v;
  map<int,int>m;
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    v.insert(x);
    m[x]++;
  }
  for(auto it:m)    {
    int key=it.first;
    int store=m[key];
    if(store>2)  {
        m[key]=2;
        m[key+1]+=store-2;
    }
  }
  bool flag=1;
  for(auto it:m)  {
    //cout<<it.first<<" "<<it.second<<endl;
    if(((it.second)%2)==1)  {
        flag=0;
        break;
    }
  }
  if(flag) {
    cout<<"Yes"<<endl;
  }
  else  {
    cout<<"No"<<endl;
  }
}
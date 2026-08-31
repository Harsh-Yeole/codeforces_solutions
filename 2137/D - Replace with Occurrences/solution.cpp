#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
  int n;
  cin>>n;
  vector<int>v;
  map<int,vector<int>>m;
  for(int i=0;i<n;i++)  {
    int x;
    cin>>x;
    v.push_back(x);
    m[x].push_back(i);
  }
  vector<int>ans;
  int num=1;
  for(auto it:m)    {
    if(((it.second.size())%it.first)!=0)  {
        cout<<-1<<endl;
        return;
    }
    else    {
        int l=0,r=0;
        int siz=it.second.size();
        while(r<siz)  {
            while(l<=r && (r-l)<(it.first)) {
                v[it.second[r]]=num;
                r++;
            }
            l=r;
            num++;
        }
    }
  }
  for(auto it:v)    {
    cout<<it<<" ";
  }
  cout<<endl;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}
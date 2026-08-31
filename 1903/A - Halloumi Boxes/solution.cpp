#include<bits/stdc++.h>
using namespace std;
#define int long long
bool f(pair<int,int>a,pair<int,int>b)   {
    if(a.first<b.first)
    return false;
    else
    return true;
}
void solve()    {
   int n,k;
   cin>>n>>k;
   vector<int>v;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
   }
   int cnt=0;
   for(int i=1;i<n;i++) {
    if(v[i]<v[i-1])
    cnt++;
   }
   if(cnt>0)  {
   if(k==1)
   cout<<"NO"<<endl;
   else
   cout<<"YES"<<endl;
   }
   else
   cout<<"YES"<<endl;
   return;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}
#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
int fact(int n) {
  int ans=1;
  for(int i=2;i<=n;i++) {
    ans=((ans*i)%N);
  }
  return ans;
}
void solve()    {
   int n;
   cin>>n;
   vector<int>v;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
   }
   sort(v.begin(),v.end());
   int cnt=1,cal=v[1];
   for(int i=1;i<n;i++) {
    cal=(cal&v[i]);
    if(v[i]==v[0])
    cnt++;
   }
   //cout<<cal<<endl;
   if(cal!=v[0])  {
    cout<<0<<endl;
    return;
   }
   else {
    //cout<<cal<<endl;
    cal=(cnt*(cnt-1));
    cal=cal%N;
    int store=fact(n-2);
    cal=(cal*store)%N;
   }
   cout<<cal<<endl;
   return;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}
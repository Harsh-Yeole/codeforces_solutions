#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
   int n;
   cin>>n;
   vector<int>v;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
   }
   if(n==2) {
    for(int i=0;i<n;i++)    {
        if(v[i]==1)
        cout<<2<<" ";
        else
        cout<<1<<" ";
    }
    cout<<endl;
    return;
   }
   for(int i=0;i<n;i++) {
    if(v[i]!=n)
    v[i]=(n-v[i]);
    cout<<v[i]<<" ";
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
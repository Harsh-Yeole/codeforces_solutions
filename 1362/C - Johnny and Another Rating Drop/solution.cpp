#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve()    {
   int n;
   cin>>n;
   vector<int>bits,v(65,0);
   for(int i=1;i<65;i++)  {
    int cal=2*v[i-1]+i;
    v[i]=cal;
   }
   while(n>0) {
    int rem=n%2;
    bits.push_back(rem);
    n=n/2;
   }
  int ans=0;
   for(int i=bits.size()-1;i>=0;i--)  {
    if(bits[i]==1)
    ans+=v[i]+i+1;
   }
   cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}
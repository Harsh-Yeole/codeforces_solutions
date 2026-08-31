#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
   int n,k,q;
   cin>>n>>k>>q;
   vector<int>v(2e5+2,0),pre(2e5+2,0);
   for(int i=0;i<n;i++){
    int l,r;
    cin>>l>>r;
    v[l]+=1;
    v[r+1]+=-1;
   }
   int sum=0;
   for(int i=0;i<2e5+3;i++){
    sum+=v[i];
    v[i]=sum;
   }
   sum=0;
   for(int i=0;i<2e5+3;i++){
    if(v[i]>=k){
        sum++;
    }
    pre[i]=sum;
   }
   for(int i=0;i<q;i++){
    int l,r;
    cin>>l>>r;
    cout<<pre[r]-pre[l-1]<<endl;
   }
   return;
}
int32_t main()  {
    int t=1;
    //cin>>t;
    while(t--)  {
        solve();
    }
}
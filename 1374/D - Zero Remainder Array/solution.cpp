#include<bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve()    {
   int n,k;
   cin>>n>>k;
   vector<int>a;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    if((x%k))
    a.push_back((x%k));
   }
   sort(a.begin(),a.end());
   if(a.size()==0)  {
    cout<<0<<endl;
    return;
   }
   int ans=0;
   int l=0,r=0;
   while(l<=r && r<a.size()) {
    if(a[r]==a[l])
    r++;
    else  {
      int num=r-l;
      int cal=(k-a[l])+((num-1)*(k));
      ans=max(ans,cal);
      l=r;
    }
   }
   int num=r-l;
   int cal=(k-a[l])+((num-1)*(k));
   ans=max(ans,cal);
   cout<<ans+1<<endl;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}
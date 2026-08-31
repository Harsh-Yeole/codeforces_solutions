#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
   int n,x;
   cin>>n>>x;
   vector<int>v;
   for(int i=0;i<n;i++){
    int a;
    cin>>a;
    v.push_back(a);
   }
   sort(v.begin(),v.end(),greater<int>());
   int ans=0;
   int l=0,r=0,sum=INT_MAX;
   while(l<=r && r<n){
        if((sum*(r-l))<x){
            sum=min(sum,v[r]);
            r++;
        }
        else{
            ans++;
            l=r;
            sum=v[r];
            r++;
        }
   }
   if((sum*(r-l))>=x){
        ans++;
        l=r;
    }
    cout<<ans<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
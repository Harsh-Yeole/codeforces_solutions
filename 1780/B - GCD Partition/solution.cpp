#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int GCD(int a,int b)    {
    while(b!=0) {
        int temp=b;
        b=a%b;
        a=temp;
    }
    return a;
}
int M=1e9+7;
int32_t main()  {
    ios::sync_with_stdio(false); // Turn off sync between C and C++ streams
    cin.tie(nullptr);            // Untie cin from cout
    cout.tie(nullptr);           // Untie cout from cin (optional)
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
   int n;
   cin>>n;
   vector<int>v;
   int sum=0;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
    sum+=x;
   }
   int store=0,ans=0;
   for(int i=0;i<n-1;i++) {
    store+=v[i];
    int rem=sum-store;
    int gcd=GCD(store,rem);
    ans=max(ans,gcd);
   }
   cout<<ans<<endl;
   return;
}
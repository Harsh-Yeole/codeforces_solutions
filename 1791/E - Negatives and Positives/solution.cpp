#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int hcf(int a,int b)    {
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
   int mn=INT_MAX;
   int sum=0,neg=0;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
    mn=min(mn,abs(x));
    sum+=abs(x);
    if(x<0)
    neg++;
   }
   if(neg%2==1)
   sum=sum-(2*mn);
   cout<<sum<<endl;
}
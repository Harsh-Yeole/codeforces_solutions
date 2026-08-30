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
   int n,c;
   cin>>n>>c;
   vector<int>v;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x+i+1);
   }
   sort(v.begin(),v.end());
   int sum=0,ans=0;
   for(auto it:v)   {
    sum+=it;
    if(sum<=c)
    ans++;
    else
    break;
   }
   cout<<ans<<endl;
   return;
}
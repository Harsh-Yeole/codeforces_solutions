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
   vector<pair<int,int>>a,b,c;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    a.push_back({x,i});
   }
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    b.push_back({x,i});
   }
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    c.push_back({x,i});
   }
   sort(a.begin(),a.end(),greater<pair<int,int>>());
   sort(b.begin(),b.end(),greater<pair<int,int>>());
   sort(c.begin(),c.end(),greater<pair<int,int>>());
   int ans=0,sum=0;
   for(int i=0;i<3;i++) {
    int day1=a[i].second;
    for(int j=0;j<3;j++)    {
        int day2=b[j].second;
        if(day2!=day1)  {
        for(int k=0;k<3;k++)    {
            int day3=c[k].second;
            if(day3!=day2 && day3!=day1)    {
                sum=a[i].first+b[j].first+c[k].first;
                ans=max(ans,sum);
            }
        }
    }
    }
   }
   cout<<ans<<endl;
   return;
}
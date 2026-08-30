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
   vector<int>a,b;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    a.push_back(x);
   }
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    b.push_back(x);
   }
   bool flag=false;
   int ans=0;
   while(1) {
    ans++;
    for(int i=0;i<n;i++)    {
        if(a[i]>b[i])   {
            a[i]--;
            flag=true;
            break;
        }
    }
    if(!flag)
    break;
    for(int i=0;i<n;i++)    {
        if(a[i]<b[i])   {
            a[i]++;
            break;
        }
    }
    flag=false;
   }
   cout<<ans<<endl;
   return;
}
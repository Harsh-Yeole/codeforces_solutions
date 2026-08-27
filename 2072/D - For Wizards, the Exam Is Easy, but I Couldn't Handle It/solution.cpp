#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  {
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
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
   }
   int mx=0;
   int ansi=0,ansj=0;
   for(int i=0;i<n-1;i++) {
    int low=0,high=0;
    for(int j=i+1;j<n;j++)  {
            if(v[j]>v[i])
            high++;
            if(v[j]<v[i])
            low++;
        if((low-high)>mx)   {
            mx=(low-high);
            ansi=i;
            ansj=j;
        }
    }
   }
   cout<<ansi+1<<" "<<ansj+1<<endl;
}
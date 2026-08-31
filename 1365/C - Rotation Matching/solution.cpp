#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
   int n;
   cin>>n;
   vector<int>a,b,storel(n+1),storer(n+1);
   map<int,int>ml,mr;
   map<int,int>ma,mb;
   for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
        ma[x]=i;
   }
   for(int i=0;i<n;i++){
        int x;
        cin>>x;
        b.push_back(x);
        mb[x]=i;
   }
   for(int i=1;i<=n;i++){
        int l=(ma[i]-mb[i]+n)%n;
        storel[i]=l;
        int r=(mb[i]-ma[i]+n)%n;
        storer[i]=r;
   }
   for(int i=1;i<=n;i++){
        ml[storel[i]]++;
        mr[storer[i]]++;
   }
   int ans=0;
   for(auto it:ml){
    ans=max(ans,it.second);
   }
   for(auto it:mr){ 
    ans=max(ans,it.second);
   }
   cout<<ans<<endl;
}
int32_t main()  {
    int t=1;
    //cin>>t;
    while(t--)  {
        solve();
    }
}
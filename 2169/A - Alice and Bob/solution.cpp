#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n,a;
    cin>>n>>a;
    vector<int>v;
    int less=0,more=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        if(x<a)
        less++;
        if(x>a)
        more++;
    }
   if(less>more)
   cout<<a-1<<endl;
   else
   cout<<a+1<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
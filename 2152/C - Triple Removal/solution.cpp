#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve2(vector<int>&v,vector<int>&zero,vector<int>&one,vector<int>&prefix_0,vector<int>&prefix_1)   {
    int l,r;
    cin>>l>>r;
    int cal1=lower_bound(zero.begin(),zero.end(),l)-zero.begin();
    int cal2=upper_bound(zero.begin(),zero.end(),r)-zero.begin();
    int cal3=lower_bound(one.begin(),one.end(),l)-one.begin();
    int cal4=upper_bound(one.begin(),one.end(),r)-one.begin();
    cal2--;
    cal4--;
    if((((cal2-cal1+1)%3)!=0)||(((cal4-cal3+1)%3)!=0))  {
        cout<<-1<<endl;
        return;
    }
    int store1=prefix_0[r]-prefix_0[l];
    int store2=prefix_1[r]-prefix_1[l];
    int ans=((cal2-cal1+1)/3);
        ans+=((cal4-cal3+1)/3);
    if((store1+store2)==0)   {
        ans++;
    }
    cout<<ans<<endl;
}
void solve() {
   int n,q;
   cin>>n>>q;
   vector<int>v,zero,one,prefix_0,prefix_1;
   int c0=0,c1=1;
   v.push_back(-1);
   prefix_0.push_back(0);
   prefix_1.push_back(0);
   for(int i=1;i<=n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
    if(x==1)    {
        one.push_back(i);
        if(v[i]==v[i-1])
        c1++;
    }
    else    {
        zero.push_back(i);
        if(v[i]==v[i-1])
        c0++;
    }
    prefix_0.push_back(c0);
    prefix_1.push_back(c1);
   }
   /*for(auto it:prefix_0)    {
    cout<<it<<" "; 
   }
   cout<<endl;*/
   while(q--)   {
    solve2(v,zero,one,prefix_0,prefix_1);
   }
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
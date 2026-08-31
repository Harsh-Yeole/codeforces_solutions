#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
   int n;
   cin>>n;
   vector<int>v;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
   }
   map<int,vector<int>>m;
   for(int i=0;i<n;i++){
    if(v[i]==0 || v[i]==1 || v[i]==2 || v[i]==3 || v[i]==5){
        m[v[i]].push_back(i+1);
    }
   }
   if(m.size()<5){
    cout<<0<<endl;
    return;
   }
   else{
    int ans=0;
    for(auto it:m){
        if(it.first==0){
            if(it.second.size()<3){
                cout<<0<<endl;
                return;
            }
            else{
                ans=max(ans,it.second[2]);
            }
        }
        if(it.first==1){
            if(it.second.size()<1){
                cout<<0<<endl;
                return;
            }
            else{
                ans=max(ans,it.second[0]);
            }
        }
        if(it.first==2){
            if(it.second.size()<2){
                cout<<0<<endl;
                return;
            }
            else{
                ans=max(ans,it.second[1]);
            }
        }
        if(it.first==3){
            if(it.second.size()<1){
                cout<<0<<endl;
                return;
            }
            else{
                ans=max(ans,it.second[0]);
            }
        }
        if(it.first==5){
            if(it.second.size()<1){
                cout<<0<<endl;
                return;
            }
            else{
                ans=max(ans,it.second[0]);
            }
        }
    }
    cout<<ans<<endl;
   }
   return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
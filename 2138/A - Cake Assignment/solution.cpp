#include<bits/stdc++.h>
using namespace std;
#define int long long
int f(int x,int val,vector<int>&ans,bool player)    {
    while(x<val)    {
        x=2*x;
        if(player)
        ans.push_back(1);
        else
        ans.push_back(2);
    }
    return x;
}
void solve()    {
    int k,x;
    cin>>k>>x;
    int target=2*(1LL<<k);
    int val=(1LL<<k);
    vector<int>ans;
    bool flag=true;
    bool player=true;
    while(flag) {
        x=f(x,val,ans,player);
        if(x==val)
        flag=false;
        else    {
            x=target-x;
            player=!player;
        }
    }
    cout<<ans.size()<<endl;
    int n=ans.size();
    for(int i=0;i<n;i++)    {
        cout<<ans[n-i-1]<<" ";
    }
    cout<<endl;
    return;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}
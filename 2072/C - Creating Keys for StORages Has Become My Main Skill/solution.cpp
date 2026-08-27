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
    int n,x;
    cin>>n>>x;
    vector<int>ans;
    if(n==1)    {
        cout<<x<<endl;
        return;
    }
    bool flag=0;
    int store=0;
    for(int i=0;i<n;i++)    {
        if((flag==0) && (i|x)==x)
        ans.push_back(i);
        else    {
            flag=1;
            ans.push_back(x);
        }
        store=(store|ans[i]);
    }
    if(store!=x)    {
        ans.pop_back();
        ans.push_back(x);
    }
    for(auto it:ans)    
    cout<<it<<" ";
    cout<<endl;
}
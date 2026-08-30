#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve()    {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)    {
       int a;
       cin>>a;
       v.push_back(a);
    }
    int l=0,r=n-1;
    int mx=n,mn=1;
    bool flag=false;
    while(l<n && r>0 && l<r)   {
        if(v[l]==mx)    {
            mx--;
            l++;
        }
        else if(v[l]==mn)    {
            mn++;
            l++;
        }
        else if(v[r]==mx)    {
            mx--;
            r--;
        }
        else if(v[r]==mn)    {
            mn++;
            r--;
        }
        else    {
            flag=true;
            break;
        }
    }
    if(flag)
    cout<<l+1<<" "<<r+1<<endl;
    else
    cout<<-1<<endl;
    return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
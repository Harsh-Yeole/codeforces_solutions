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
    int x,y;
    cin>>x>>y;
    bool flag=1;
    if(y==1)    {
        if(x%9!=0)
        flag=0;
    }
    else if(y>=x)   {
        if((y-x)!=1)
        flag=0;
    }
    else if(x>y)   {
        if((x-y+1)%9!=0)
        flag=0;
    }
    if(flag)
    cout<<"Yes"<<endl;
    else
    cout<<"No"<<endl;
}
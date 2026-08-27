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
    int cnt=0,l=min((2*x),y);
    for(int i=1;i<=l;i++)    {
        if(i!=x)    {
        int cal=(x^i);
        if((x%cal)==0)
        cnt++;
        else if((i%cal)==0)
        cnt++;
        }
    }
    cout<<cnt<<endl;
}
#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  {
    int t;
    t=1;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int a,b;
    cin>>a>>b;
    vector<int>v(3,0);
    v[1]=b;
    v[2]=b;
    int req=a*3;
    v[0]=req-(2*b);
    cout<<3<<endl;
    for(int i=0;i<3;i++)    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
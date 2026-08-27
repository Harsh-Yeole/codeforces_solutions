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
    int n;
    cin>>n;
    set<int>a,b;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        a.insert(x);
    }
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        b.insert(x);
    }
    int sa=a.size();
    int sb=b.size();
    if(sa+sb<4) {
        cout<<"NO"<<endl;
    }
    else    {
        cout<<"YES"<<endl;
    }
}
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
    int a,b;
    cin>>a>>b;
    int ans=0;
    int sum=(a+b);
    int i=1;
    int cal=((i*(i+1))/2);
    while(cal<=sum)  {
        i++;
        cal=((i*(i+1))/2);
    }
    cout<<i-1<<endl;
}
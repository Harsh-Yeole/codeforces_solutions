#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n,m,k;
    cin>>n>>m>>k;
    int cal=k/n;
    if(k%n>0)
    cal++;
    if(cal<=((m+1)/2)){
        cout<<1<<endl;
        return;
    }
    else{
        int gap=(m-cal)+1;
        int ans=(cal+gap-1)/gap;
        cout<<ans<<endl;
        return;
    }
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
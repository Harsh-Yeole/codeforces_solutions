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
    int sum_o=0,sum_e=0;
    int e=n/2,o=n-e;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        if(i%2==1)
        sum_e+=x;
        else
        sum_o+=x;
    }
    if(sum_e%e!=0 || sum_o%o!=0)    
    cout<<"NO"<<endl;
    else if((sum_e/e)!=(sum_o/o))
    cout<<"NO"<<endl;
    else
    cout<<"YES"<<endl;
}
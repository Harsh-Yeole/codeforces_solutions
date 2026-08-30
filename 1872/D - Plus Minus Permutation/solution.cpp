#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int M=1e9+7;
int sumTill(int n)  {
    int cal=(n*(n+1))/2;
    return cal;
}
int lcm(int x,int y)    {
    int cal=x*y;
    while(y!=0) {
        int temp=y;
        y=x%y;
        x=temp;
    }
    cal=cal/x;
    return cal;
}
int32_t main()  {
    ios::sync_with_stdio(false); // Turn off sync between C and C++ streams
    cin.tie(nullptr);            // Untie cin from cout
    cout.tie(nullptr);           // Untie cout from cin (optional)
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n,x,y;
    cin>>n>>x>>y;
    int indx=x,sum=0;
    int nx=(n/x);
    int ny=(n/y);
    int unnecessary=(n/lcm(x,y));
    nx-=unnecessary;
    ny-=unnecessary;
    sum+=(sumTill(n)-sumTill(n-nx));
    sum-=(sumTill(ny));
    cout<<sum<<endl;
    return;
}
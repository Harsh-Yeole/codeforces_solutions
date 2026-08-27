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
    vector<int>v(n,0);
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v[i]=(x);
    }
    int ans=v[n-1];
    if(n%2==0)    {
        int ans1=1;
    for(int i=0;i<n;i+=2)    {
        int cal=v[i+1]-v[i];
        ans1=max(ans1,cal);
    }
        cout<<min(ans1,ans)<<endl;;
    }
    else    {
        if(n==1)
        ans=1;
        else{
        for(int i=0;i<n;i+=2)    {
            int ans1=1;
            for(int j=0;j<n-1;j++)    {
                if(j!=i)    {
                    int dif=v[j+1]-v[j];
                    ans1=max(ans1,dif);
                    j++;
                }
            }
            ans=min(ans,ans1);
        }
    }
        cout<<ans<<endl;
    }
}
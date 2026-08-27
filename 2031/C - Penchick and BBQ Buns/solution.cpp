#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  {
    int t;
    cin>>t;
    int n=2e5;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n;
    cin>>n;
    vector<int>ans(n+1,0);
    vector<int>sqrs;
        if(n%2==1)  {
            if(n<27)    {
                cout<<-1<<endl;
                return;
            }
            else    {
                ans[1]=1;
                ans[10]=1;
                ans[26]=1;
                ans[27]=2;
                ans[23]=2;
            }
        }
        int val=3;
        for(int i=1;i<(n+1);i++)    {
            if(ans[i]==0)   {
                ans[i]=val;
                ans[i+1]=val;
                i++;
                val++;
            }
        }
        for(int i=1;i<=n;i++)   {
            cout<<ans[i]<<" ";
        }
        cout<<endl;
}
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
    int n,m;
    cin>>n>>m;
    map<int,vector<int>>M;
    vector<int>ans(n,0);
    bool flag=true;
    for(int i=1;i<=n;i++) {
        for(int j=0;j<m;j++)    {
        int x;
        cin>>x;
        M[i].push_back(x);
        }
        sort(M[i].begin(),M[i].end());
        for(int z=1;z<m;z++)  {
            if(M[i][z]-M[i][z-1]<=n-1)  {
                flag=false;
            }
        }
    }
    if(flag==false) {
        cout<<-1<<endl;
        return;
    }
    for(int i=1;i<=n;i++)   {
        ans[M[i][0]]=i;
    }
    for(auto it:ans)    {
        cout<<it<<" ";
    }
    cout<<endl;
}
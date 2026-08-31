#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n,m;
    cin>>n>>m;
    vector<vector<int>>v(n,vector<int>(m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int x;
            cin>>x;
            v[i][j]=x;
        }
    }
    int mx=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            mx=max(mx,v[i][j]);
        }
    }
    int r=0,c=0;
    bool flag=false;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(v[i][j]==mx){
                r=i;
                c=j;
                flag=true;
                break;
            }
        }
        if(flag)
        break;
    }
    set<int>col;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(v[i][j]==mx){
                if(i!=r)
                col.insert(j);
            }
        }
    }
    set<int>row;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(v[i][j]==mx){
                if(j!=c)
                row.insert(i);
            }
        }
    }
    if(col.size()>1 && row.size()>1)
    cout<<mx<<endl;
    else
    cout<<mx-1<<endl;
    return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
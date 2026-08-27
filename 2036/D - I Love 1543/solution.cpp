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
    int m,n,ans=0;
    cin>>m>>n;
    vector<vector<int>>v;
    vector<int>elements={1,5,4,3};
    for(int i=0;i<m;i++)    {
        vector<int>store;
        string x;
        cin>>x;
        for(auto it:x)  {
        store.push_back((it-'0'));
        }
        v.push_back(store);
    }
    int si=0,sj=0,ei=m-1,ej=n-1;
    int cnt=(min(n,m)/2);
    while(cnt--)    {
        vector<int>store;
        for(int j=sj;j<=ej;j++)  {
            store.push_back(v[si][j]);
        }
        for(int i=(si+1);i<=ei;i++) {
            store.push_back(v[i][ej]);
        }
        for(int j=(ej-1);j>=sj;j--)  {
            store.push_back(v[ei][j]);
        }
        for(int i=(ei-1);i>si;i--) {
            store.push_back(v[i][sj]);
        }
        store.push_back(store[0]);
        store.push_back(store[1]);
        store.push_back(store[2]);
        int len=store.size();
        for(int i=0;i<(len-3);i++)  {
            if(store[i]==1 && store[i+1]==5 && store[i+2]==4 && store[i+3]==3)
            ans++;
        }
        si++;
        sj++;
        ei--;
        ej--;
    }
    cout<<ans<<endl;
}
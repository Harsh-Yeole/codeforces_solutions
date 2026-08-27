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
    int n,m,L,ans=0;
    cin>>n>>m>>L;
    map<int,int>hurdle;
    for(int i=0;i<n;i++)    {
        int x,y;
        cin>>x>>y;
        hurdle[x]=(y-x+2);
    }
    priority_queue<int>pq;
    vector<int>val,pos;
    for(int i=0;i<m;i++)    {
        int x,y;
        cin>>x>>y;
        pos.push_back(x);
        val.push_back(y);
    }
    int i=0;
    int sum=1;
    for(auto it:hurdle) {
        while(i<m && (it.first)>pos[i])    {
            pq.push(val[i]);
            i++;
        }
        while(pq.size()>0 && sum<it.second)    {
            sum+=pq.top();
            pq.pop();
            ans++;
        }
        if(sum<it.second)   {
            cout<<-1<<endl;
            return;
        }
    }
    cout<<ans<<endl;
}
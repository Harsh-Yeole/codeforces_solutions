#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,m;
    cin>>n>>m;
    map<int,vector<int>>x,y;
    for(int i=0;i<n;i++)    {
        for(int j=0;j<m;j++)    {
            int X;
            cin>>X;
            x[X].push_back(i);
            y[X].push_back(j);
        }
    }
    int ans=0;
    for(auto it:x)  {
       sort(it.second.begin(),it.second.end());
       vector<int>v=it.second;
       for(int i=1;i<v.size();i++)  {
        int dif=v[i]-v[i-1];
        int cal=(i*(dif*(v.size()-i)));
        ans+=cal;
       }
    }
    for(auto it:y)  {
       sort(it.second.begin(),it.second.end());
       vector<int>v=it.second;
       for(int i=1;i<v.size();i++)  {
        int dif=v[i]-v[i-1];
        int cal=(i*(dif*(v.size()-i)));
        ans+=cal;
       }
    }
    cout<<ans<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t=1;
    while (t--) {
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
#define int long long int
void solve();
 
int_fast32_t main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n,x,y;
    cin>>n>>x>>y;
    vector<int>v;
    map<int,vector<int>>remY;
    for(int i=0;i<n;i++)    {
        int X;
        cin>>X;
        remY[X%y].push_back(X);
    }
    int ans=0;
    for(auto it:remY)   {
        map<int,int>remX;
        for(auto itr:it.second)    {
            remX[itr%x]++;
        }
        for(auto itr:remX)  {
            int complement = (x - itr.first) % x; 
            int prod=0;
            if(complement==itr.first)   {
                prod=(itr.second)*(itr.second-1)/2;
            }
            else    {
                prod = itr.second * remX[complement];
            }
            remX[itr.first]=0;
            remX[x-itr.first]=0;
            ans+=prod;
        }
        remX.clear();
    }
    cout<<ans<<endl;
}
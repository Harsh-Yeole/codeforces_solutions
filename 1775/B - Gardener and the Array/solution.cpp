#include <bits/stdc++.h>
using namespace std;
#define int long long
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
   int q;
   cin>>q;
   map<int,int>m;
   vector<vector<int>>v;
   while(q--)   {
    int n;
    cin>>n;
    vector<int>store;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        m[x]++;
        store.push_back(x);
    }
    v.push_back(store);
   }
   for(auto it:v)   {
    bool flag=true;
    for(auto itr:it)    {
        if(m[itr]==1)    {
            flag=false;
        }
    }
    if(flag)    {
        cout<<"YES"<<endl;
        return;
    }
   }
   cout<<"NO"<<endl;
}
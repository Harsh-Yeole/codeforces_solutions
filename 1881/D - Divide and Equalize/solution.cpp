#include <bits/stdc++.h>
using namespace std;
#define long long int
void pf(int n,map<int,int>&m)   {
    for(int i=2;i*i<=n;i++)   {
        while(n%i==0)   {
            m[i]++;
            n=n/i;
        }
    }
    if(n>1)m[n]++;
}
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
    int n;
    cin>>n;
    vector<int>v;
    map<int,int>m;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        if(x>1)
        pf(x,m);
    }
    for(auto it:m)  {
        if(it.second%n)   {
            cout<<"NO"<<endl;
            return;
        }
    }
    cout<<"YES"<<endl;
    return;
}
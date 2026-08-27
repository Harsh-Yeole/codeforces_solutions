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
    string s;
    cin>>s;
    map<char,int>m;
    for(auto it:s)  {
        m[it]++;
    }
    string store="";
    while(store.length()<n)   {
        for(auto it:m)  {
            if(it.second>0)   {
                store+=it.first;
                m[it.first]--;
            }
        }
    }
    cout<<store<<endl;
}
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
    vector<int>v;
    for(int i=0;i<n;i++)    {
       int x;
       cin>>x;
       v.push_back(x);
    }
    sort(v.begin(),v.end());
    int sum=1;
    if(v[0]>1)  {
        cout<<"NO"<<endl;
        return;
    }
    for(int i=1;i<n;i++)  {
        if(v[i]>sum)  {
            cout<<"NO"<<endl;
            return;
        }
        sum+=v[i];
    }
    cout<<"YES"<<endl;
    return;
}
#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int M=1e9+7;
int check(vector<int>v) {
    int div=4;
    set<int>s;
    while(div<=1e18)   {
        s.clear();
        for(auto it:v)  {
            s.insert((it%div));
        }
        if(s.size()==2) 
        return div;
        div=div*2;
    }
    return -1;
}
int32_t main()  {
    ios::sync_with_stdio(false); // Turn off sync between C and C++ streams
    cin.tie(nullptr);            // Untie cin from cout
    cout.tie(nullptr);           // Untie cout from cin (optional)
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
    int even=0,odd=0;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        if(x%2)
        odd++;
        else
        even++;
    }
    if(even!=0 && odd!=0)
    cout<<2<<endl;
    else    {
        int ans=check(v);
        cout<<ans<<endl;
    }
    return;
}
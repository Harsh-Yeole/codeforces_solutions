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
    int n,m;
    cin>>n>>m;
    vector<int>a,b;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        a.push_back(x);
    }
    for(int j=0;j<m;j++)    {
        int x;
        cin>>x;
        b.push_back(x);
    }
    sort(b.begin(),b.end());
    a[0]=min(a[0],(b[0]-a[0]));
    for(int i=1;i<n;i++)    {
        int find=a[i]+a[i-1];
        auto it=lower_bound(b.begin(),b.end(),find);
        if(it!=b.end()) {
            int cal=(*it)-a[i];
            if(a[i]>=a[i-1])
            a[i]=min(a[i],cal);
            else
            a[i]=cal;
        }
        else {
            if(a[i]>=a[i-1])
            continue;
            else    {
                cout<<"NO"<<endl;
                return;
            }
        }   
    }
    cout<<"YES"<<endl;
}
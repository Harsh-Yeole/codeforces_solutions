#include <bits/stdc++.h>
using namespace std;
bool f(pair<int,int>a,pair<int,int>b)    {
    if(a.first>b.first)
    return true;
    else if(a.first<b.first)
    return false;
    else    {
        if(a.second<b.second)
        return true;
        else
        return false;
    }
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
    int n,k;
    cin>>n>>k;
    vector<int>a;
    int ans=0;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        a.push_back(x);
    }
    //ans=a[0];
    //for(int i=1;i<n;i++)ans=(ans&a[i]);
    int indx=0;
    vector<pair<int,int>>v;
    while(indx<31)  {
        int cnt=0;
        int store=1<<indx;
        for(int i=0;i<n;i++)    {
            if(!(a[i]&store))
            cnt++;
        }
        v.push_back({indx,cnt});
        indx++;
    }
    sort(v.begin(),v.end(),f);
    indx=0;
    while(k>=0 && indx<31)  {
        if(k>=(v[indx].second)) {
            k-=v[indx].second;
            ans+=(1<<(v[indx].first));
        }
        indx++;
    }   
    cout<<ans<<endl;
    return;
}
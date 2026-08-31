#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    multiset<int>s;
    for(int i=0;i<n-1;i++){
        s.insert(max(v[i],v[i+1]));
    }
    s.insert(max(v[0],v[n-1]));
    int cnt=0,ans=0;
    for(auto it:s){
       // cout<<it<<" ";
        ans+=it;
        cnt++;
        if(cnt>=n-1)
        break;
    }
    //cout<<endl;
    cout<<ans<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
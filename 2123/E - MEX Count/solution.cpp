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
    vector<int>count(n+1,0),ans(n+1,0);
    for(int i=0;i<n;i++){
        if(v[i]<=n)
        count[v[i]]++;
    }
    int mex=n;
    for(int i=0;i<n;i++){
        if(count[i]==0){
            mex=i;
            break;
        }
    }
    int sub=0,sum=0;
    ans[0]+=1;
    for(int i=0;i<mex;i++){
        int cnt=count[i];
        int last=n-i;
        if((last+1)<=n)
        ans[last+1]+=-1;
        ans[cnt]+=1;
    }
    if(n-mex+1<=n)
    ans[n-mex+1]+=-1;
    for(int i=0;i<=n;i++){
        sum+=ans[i];
        ans[i]=sum;
        cout<<ans[i]<<" "; 
    }
    cout<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
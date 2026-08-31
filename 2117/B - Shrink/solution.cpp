#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n;
    cin>>n;
    vector<int>ans(n);
    int num=n;
    ans[0]=1;
    for(int i=1;i<n;i++){
        ans[i]=num;
        num--;
    }
    for(auto it:ans){
        cout<<it<<" ";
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
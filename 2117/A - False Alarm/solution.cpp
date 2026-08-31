#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n,x;
    cin>>n>>x;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int cnt=0;
    for(int i=n-1;i>=0;i--){
        if(v[i]==1){
         cnt=i;
         break;
        }
    }
    for(int i=0;i<n;i++){
        if(v[i]==1){
            if(cnt-i+1<=x){
                cout<<"YES"<<endl;
                return;
            }
            else{
                cout<<"NO"<<endl;
                return;
            }
        }
    }
    cout<<"YES"<<endl;
    return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
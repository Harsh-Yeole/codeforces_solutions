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
    int x;
    cin>>x;
    bool flag=false;
    for(int i=0;i<n-1;i++){
        if(x<=max(v[i],v[i+1]) && x>=min(v[i],v[i+1])){
            flag=true;
            break;
        }
    }
    if(flag || v[0]==x){
        cout<<"YES"<<endl;
    }
    else
    cout<<"NO"<<endl;
    return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
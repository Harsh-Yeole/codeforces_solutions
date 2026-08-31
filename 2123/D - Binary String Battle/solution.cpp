#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n,k;
    cin>>n>>k;
    vector<int>v;
    string s;
    cin>>s;
    if(n<=(2*k-1)){
        cout<<"Alice"<<endl;
    }
    else{
        int cnt=0;
        for(auto it:s){
            if(it=='1')
            cnt++;
        }
        if(cnt<=k || cnt==0){
            cout<<"Alice"<<endl;
        }
        else
        cout<<"Bob"<<endl;
    }
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
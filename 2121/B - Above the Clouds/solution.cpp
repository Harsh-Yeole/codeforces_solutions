#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<int>v(26,0),vb(26,0);
    for(int i=0;i<n-1;i++){
        int c=s[i]-'a';
        if(v[c]==0)
        v[c]++;
        else{
            cout<<"Yes"<<endl;
            return;
        }
    }
    for(int i=n-1;i>0;i--){
        int c=s[i]-'a';
        if(vb[c]==0)
        vb[c]++;
        else{
            cout<<"Yes"<<endl;
            return;
        }
    }
    cout<<"No"<<endl;
    return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
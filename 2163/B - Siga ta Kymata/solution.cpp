#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n;
    cin>>n;
    vector<int>p;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        p.push_back(x);
    }
    string x;
    cin>>x;
    int mn=0,mx=0;
    int store=0;
    for(int i=0;i<n;i++){
        if(p[i]>store){
            mx=i;
            store=p[i];
        }
    }
    for(int i=0;i<n;i++){
        if(p[i]<store){
            mn=i;
            store=p[i];
        }
    }
    if(x[0]=='1' || x[n-1]=='1' || x[mn]=='1' || x[mx]=='1'){
        cout<<-1<<endl;
        return;
    }
    cout<<5<<endl;
    cout<<1<<" "<<min(mn+1,mx+1)<<endl;
    cout<<1<<" "<<max(mn+1,mx+1)<<endl;
    cout<<min(mn+1,mx+1)<<" "<<max(mn+1,mx+1)<<endl;
    cout<<min(mn+1,mx+1)<<" "<<n<<endl;
    cout<<max(mn+1,mx+1)<<" "<<n<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
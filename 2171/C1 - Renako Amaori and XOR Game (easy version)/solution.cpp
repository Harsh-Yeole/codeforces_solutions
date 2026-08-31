#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n;
    cin>>n;
    int ca=0,cb=0;
    vector<int>a,b,v(n,0);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
        if(x==1)
        ca++;
    }
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        b.push_back(x);
        if(x==1)
        cb++;
    }
    if(ca%2==cb%2){
        cout<<"Tie"<<endl;
        return;
    }
    for(int i=n-1;i>=0;i--){
        v[i]=(a[i]^b[i]);
        if(v[i]==1){
            if(i%2==0)
            cout<<"Ajisai"<<endl;
            else
            cout<<"Mai"<<endl;
            return;
        }
    }
    if(ca%2==1){
        cout<<"Ajisai"<<endl;
    }
    else{
        cout<<"Mai"<<endl;
    }
    return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
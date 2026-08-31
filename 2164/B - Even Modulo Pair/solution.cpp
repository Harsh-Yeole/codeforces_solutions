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
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int rem=v[j]%v[i];
            if(rem%2==0){
                cout<<v[i]<<" "<<v[j]<<endl;
                return;
            }
        }
    }
    cout<<-1<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
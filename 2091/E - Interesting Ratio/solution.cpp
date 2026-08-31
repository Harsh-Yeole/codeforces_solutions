#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n;
    cin>>n;
    vector<int>v(n+1,0);
    vector<int>primes;
    for(int i=2;i*i<=n;i++){
        if(v[i]==0){
            for(int j=i*i;j<=n;j+=i){
                v[j]=1;
            }
        }
    }
    for(int i=2;i<=n;i++){
        if(v[i]==0)
        primes.push_back(i);
    }
    int ans=0;
    for(auto it:primes){
        int cnt=n/it;
        ans+=cnt;
    }
    cout<<(ans)<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
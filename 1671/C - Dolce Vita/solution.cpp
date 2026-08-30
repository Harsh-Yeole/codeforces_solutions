#include <bits/stdc++.h>
using namespace std;
#define int long long int
void solve();
 
int_fast32_t main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n,x,sum=0;
    cin>>n>>x;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int X;
        cin>>X;
        v.push_back(X);
    }
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++)    {
        sum+=v[i];
        v[i]=sum;
    }
    int indx=upper_bound(v.begin(),v.end(),x)-v.begin()-1;
    vector<int>store(indx+1,0);
    int prev=0,ans=0;
    while(indx>=0)  {
        int a=v[indx];
        int d=indx+1;
        int cnt=((x-a)/d)+1;
        ans+=(d*(cnt-prev));
        store[indx]=cnt;
        prev=cnt;
        indx--;
    }
    cout<<ans<<endl;
}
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
    int n;
    cin>>n;
    vector<int>v(n,0);
    int prev=0;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        if(i==0)
        v[i]=(-1);
        else if(x==prev)
        v[i]=v[i-1];
        else
        v[i]=i;
        prev=x;
    }
    int q;
    cin>>q;
    while(q--)  {
        int l,r;
        cin>>l>>r;
        if(l>v[r-1])  {
            cout<<-1<<" "<<-1<<endl;
        }
        else    {
            cout<<v[r-1]<<" "<<r<<endl;
        }
    }
    cout<<endl;
    return;
}
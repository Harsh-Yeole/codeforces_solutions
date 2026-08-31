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
    char c;
    cin>>n>>c;
    string s;
    cin>>s;
    int cnt=0,store=-1;
    for(int i=0;i<n;i++)    {
        if(s[i]==c) {
            cnt++;
            store=i+1;
        }
    }
    if(cnt==n)  {
        cout<<0<<endl;
        return;
    }
    if(store!=-1 && (2*store)>n) {
        cout<<1<<endl<<store<<endl;
    }
    else    {
            cout<<2<<endl;
            cout<<n<<" "<<n-1<<endl;
    }
}
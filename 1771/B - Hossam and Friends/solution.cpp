#include <bits/stdc++.h>
using namespace std;
#define int long long
 
bool find(int v, int r) {
   return v==r;
}
 
void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> v(n + 1,n+1),max_right(n+1,0);
    max_right[n]=n+1;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        if (y < x)  {
            x=x+y;
            y=x-y;
            x=x-y;
        }
        v[x]=min(v[x],y);
    }
    vector<int>store(n+1,0);
    int ans = 1;
    for(int i=n-1;i>0;i--)   {
       max_right[i]=min(max_right[i+1],v[i]);
       ans+=max_right[i]-i;
    }   
    cout<<ans<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
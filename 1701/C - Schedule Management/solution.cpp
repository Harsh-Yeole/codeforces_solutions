#include <bits/stdc++.h>
using namespace std;
#define int long long
 
bool worker(int time, vector<int>& v,int n) {
    int can_help = 0;   // Total tasks that can be done by workers with spare time
    int needs_help = 0; // Total tasks that need to be done by others
 
    for (int i = 1; i <= n; i++) {
        if (v[i] < time) {
            // This worker finishes early and can help
            can_help += (time - v[i]) / 2;
        } else {
            // This worker has too many tasks and needs help
            needs_help += v[i] - time;
        }
    }
    return can_help >= needs_help;
}
 
void solve() {
    int n, m;
    cin >> n >> m;
    vector<int>v(n+1,0);
    for(int i=0;i<m;i++)    {
        int x;
        cin>>x;
        v[x]++;
    }
    int low=1,high=2*m;
    while(low<=high)    {
        int mid=(low+high)/2;
        if(worker(mid,v,n))
        high=mid-1;
        else
        low=mid+1;
    }
    cout<<low<<endl;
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
#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> v;
    v.push_back(-1);
 
    for(int i = 1; i <= n; i++){
        int x;
        cin >> x;
        if(v.back() != x)
            v.push_back(x);
    }
 
    v.push_back(-1);
 
    int m = v.size();
    vector<int> visited(m, 0);
 
    int ans = 0;
 
    for(int i = 1; i < m-1; i++){
        if(v[i] > v[i+1] && v[i] > v[i-1] &&
           visited[i-1] == 0 && visited[i+1] == 0){
            ans++;
            visited[i] = 1;
        }
    }
 
    cout << ans << endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
 
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define int long long 
 
void solve(){
    int n, k;
    if(!(cin >> n >> k)) return;
 
    vector<int> a(n + 1), b(n + 1), store(n + 1, 0);
    for(int i = 1; i <= n; i++) cin >> a[i];
 
    map<int, int> m, cnt;
    for(int i = 1; i <= n; i++){
        cin >> b[i];
        if(b[i] != -1){
            m[b[i]] = i;
            cnt[b[i]]++;
        }
    }
 
    for(auto it : cnt){
        if(it.second > 1){
            cout << "NO" << endl;
            return;
        }
    }
 
    for(int i = 1; i <= n; i++){
        if(i <= n - k || i > k){
            store[i] = 1;
        }
    }
 
    for(int i = 1; i <= n; i++){
        if(store[i] == 1){
            if(b[i] != -1 && b[i] != a[i]){
                cout << "NO" << endl;
                return;
            }
            if(m.count(a[i]) && m[a[i]] != i){
                cout << "NO" << endl;
                return;
            }
        }   
    }
    
    cout << "YES" << endl;
}
 
int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}
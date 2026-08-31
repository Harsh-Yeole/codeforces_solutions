#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve() {
    int x, y;
    if (!(cin >> x >> y)) return;
    int n = x + y;
    if (n % 2 != 0) {
        if (y == 0) {
            cout << "NO" << endl;
            return;
        }
    } else {
        if (x == 0) {
            cout << "NO" << endl;
            return;
        }
    }
    int temp_x = x;
    int temp_y = y;
 
    if (n % 2 != 0) {
        temp_y--; 
    } else {
        temp_x--;
    }
    if(temp_x>temp_y){
        cout<<"NO"<<endl;
        return;
    }
    cout << "YES" << endl;
 
    vector<int> parent(n + 1, 0);
    vector<int> store;
    int rem = n;
 
    int current_y = temp_y;
    while (current_y > 0) {
        store.push_back(rem);
        rem--;
        current_y--;
    }
    int current_x = temp_x;
    while (store.size()>0 && current_x > 0) {
        parent[store.back()] = rem;
        store.pop_back();
        rem--;
        current_x--;
    }
    for (int i = 1; i <= n; i++) {
        if (i != 1) {
            if (parent[i] == 0) {
                cout << i << " " << 1 << endl;
            } else {
                cout << i << " " << parent[i] << endl;
            }
        }
    }
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
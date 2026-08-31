#include<bits/stdc++.h>
using namespace std;
 
typedef long long ll;
 
void solve() {
    int n;
    cin >> n;
    vector<ll> a;
    vector<ll> b;
    ll initial_a_sum = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin>>x;
        a.push_back(x);
        b.push_back(x);
        initial_a_sum += (ll)i * a[i];
    }
 
    sort(b.begin(), b.end());
 
    ll initial_b_sum = 0;
    for (int i = 0; i < n; i++) {
        initial_b_sum += (ll)i * b[i];
    }
 
    ll base_distance = initial_b_sum - initial_a_sum;
    ll max_distance = base_distance;
 
    vector<int> first_occ(n + 1, -1);
    for (int i = 0; i < n; i++) {
        if (first_occ[b[i]] == -1) {
            first_occ[b[i]] = i;
        }
    }
 
    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            ll current_distance = base_distance + i - first_occ[a[i]];
            max_distance = max(max_distance, current_distance);
        }
    }
 
    cout << max_distance << "
";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
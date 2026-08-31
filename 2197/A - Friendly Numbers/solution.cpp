#include <bits/stdc++.h>
using namespace std;
 
int get_digit_sum(long long y) {
    int sum = 0;
    while (y > 0) {
        sum += y % 10;
        y /= 10;
    }
    return sum;
}
 
void solve() {
    long long x;
    cin >> x;
 
    if (x % 9 != 0) {
        cout << 0 << endl;
        return;
    }
 
    int count = 0;
    for (long long y = x; y <= x + 100; ++y) {
        if (y - get_digit_sum(y) == x) {
            count++;
        }
    }
    cout << count << endl;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
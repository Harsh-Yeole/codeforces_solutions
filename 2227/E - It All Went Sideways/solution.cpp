#include<bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<long long> a;
    long long sum_a = 0;
    
    for (int i = 0; i < n; ++i) {
        int x;
        cin>>x;
        a.push_back(x);
        sum_a +=x;
    }
 
    vector<long long> R(n);
    R[n - 1] = a[n - 1];
    for (int i = n - 2; i >= 0; --i) {
        R[i] = min(a[i], R[i + 1]);
    }
 
    long long sum_R = 0;
    for (int i = 0; i < n; ++i) {
        sum_R += R[i];
    }
 
    vector<int> L(n, -1); 
    vector<int> st; 
    
    for (int i = 0; i < n; ++i) {
        while (!st.empty() && a[st.back()] >= a[i]) {
            st.pop_back();
        }
        
        if (st.empty()) {
            L[i] = -1;
        } else {
            L[i] = st.back();
        }
        st.push_back(i);
    }
 
    long long max_gain = 0;
    for (int k = 0; k < n; ++k) {
        if (a[k] == R[k]) {
            long long delta = k - L[k]; 
            long long gain = delta - 1;
            max_gain = max(max_gain, gain);
        }
    }
 
    long long M_orig = sum_a - sum_R;
    cout << M_orig + max_gain << "
";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
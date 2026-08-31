#include<bits/stdc++.h>
using namespace std;
 
#define int long long
int N=1e9+7;
 
int pwr(int a,int b){
    int store=1LL;
    a %= N;
    while(b>0){
        if(b%2)
            store=(store*a)%N;
        a=(a*a)%N;
        b=b/2;
    }
    return store;
}
 
void solve(){
    int n, mp;
    cin >> n >> mp;
    map<int, int> m;
    vector<int> v;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        v.push_back(x);
    }
    sort(v.begin(), v.end());
    
    vector<int> store;
    for(int i=0; i<n; i++){
        if(m[v[i]] == 0)
            store.push_back(v[i]);
        m[v[i]]++;
    }
 
    int l = 0, r = 0, prod = 1LL;
    int sz = store.size();
    vector<int> temp(sz, 0);
 
    while(r < sz){
        // Logic: Keep expanding r as long as the numbers are consecutive
        if(r - l < mp){
            if(store[r] == store[l] + (r - l)){
                prod = (prod * m[store[r]]) % N;
                r++;
            }
            else{
                // Sequence broke, reset window to current r
                l = r;
                prod = 1LL;
            }
        }
        
        // Once window size reaches mp, record result and slide l
        else{
            temp[l] = prod;
            // Use modular inverse to "remove" store[l] from product
            int inv = pwr(m[store[l]], N - 2);
            prod = (prod * inv) % N;
            l++;
        }
    }
    if(r-l==mp){
        temp[l] = prod;
    }
    int ans = 0;
    for(auto it : temp)
        ans = (ans + it) % N;
        
    cout << ans << endl;
}
 
int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}
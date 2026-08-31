#include<bits/stdc++.h>
using namespace std;
 
void solve(){
    int n, m, k, d;
    cin >> n >> m >> k >> d;
    
    vector<vector<int>> bridge(n, vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> bridge[i][j];
        }
    }
    
    vector<long long> dp(n);
    
    for(int i = 0; i < n; i++){
        multiset<long long> s; 
        vector<long long> row_dp(m, 0); 
        
        row_dp[0] = 1;
        s.insert(1);
        
        for(int j = 1; j < m; j++){
            if(j > d + 1){
                s.erase(s.find(row_dp[j - d - 2])); 
            }
            
            long long mn = 1 + bridge[i][j] + *s.begin();
            row_dp[j] = mn;
            s.insert(mn);
        }
        dp[i] = row_dp[m - 1];
    }
    
    long long ans = 0;
    long long mn = LLONG_MAX;
    
    for(int i = 0; i < k; i++){
        ans += dp[i];
    }
    mn = ans; 
    
    for(int i = k; i < n; i++){
        ans -= dp[i - k];
        ans += dp[i];
        mn = min(ans, mn);
    }
    
    cout << mn << "
";
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}
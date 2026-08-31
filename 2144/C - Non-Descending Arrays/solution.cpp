#include<bits/stdc++.h>
using namespace std;
int N=998244353;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n),b(n);
        vector<vector<int>> dp(n, vector<int>(2,0));
 
        for(int i = 0; i < n; i++) cin >> a[i];
        for(int i = 0; i < n; i++) cin >> b[i];
 
        dp[0][0] = 1;
        dp[0][1] = 1;
 
        for(int i = 1; i < n; i++){
            //possibility 1. last no swapping
            if(a[i-1] <= a[i] && b[i-1] <= b[i]){
                dp[i][0] = (dp[i][0]+dp[i-1][0])%N;
            }
            if(b[i] >= a[i-1] && b[i-1] <= a[i]){
                dp[i][1] =(dp[i][1]+ dp[i-1][0])%N;
            }
            //posibility 2. last swapped
            if(b[i-1] <= a[i] && a[i-1] <= b[i]){
                dp[i][0] = (dp[i][0]+dp[i-1][1])%N;
            }
            if(b[i-1] <= b[i] && a[i-1] <= a[i]){
                dp[i][1] = (dp[i][1] + dp[i-1][1])%N;
            }
        }
        cout<<(dp[n-1][0]+dp[n-1][1])%N<<endl;       
    }
}